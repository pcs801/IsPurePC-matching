# M26 工具清单（docs/m26-tooling.md）

> 用途：把今天（2026-11-28，t515–t712）真正改过、跑过、靠它出数的工具记成一份可查清单：**作用 / 用法 / 产物 / 已知限制**。
> 定位：`docs/m26-playbook.md` 记「能修的写法」，`docs/m26-walls.md` 记「修不动的墙」，**本文记「用什么跑、跑完读哪个字段」**。
> 只读铁律：第 2 章六个扫描器**都不写 `src/`、不写 `config/`**；唯二改状态的是 `build/_promote.py`（写 `config/overrides.json`）与 `next_batch.py`（默认经 `tools/mark_dispatched.py` 记 `build/_dispatched.json`）。
> 不进本文：`build/_probe*.py`、`build/_exp_*.py`、`build/_pick*.py` 等一次性探针（失败即弃，没有复用价值）。

## 0 决策表：我现在要干什么 → 跑哪条

| 我现在要… | 跑 | 产物 / 判读 |
| --- | --- | --- |
| 验收整镜像 | `python tools/build.py check` | `RESULT: MATCH`；任何 `matched` 覆盖字节不等即构建失败 |
| 只看 per-function C 是否字节全等（约 5 秒） | `python tools/build.py overrides` | `summary: N matched / M todo`，末尾列出「todo 里已经字节全等的」 |
| 把刚命中的 C 记进 overrides | `python build/_promote.py 0x0010D788 …` | 写 `config/overrides.json`（status=matched，core-only 同步 size） |
| C 不可达函数导出成 .s | `python tools/export_asm_native.py` | `asm/nonmatching/<addr>.s`（当前 151 个） |
| 重生成 ByteMatch 报告 | `python tools/gen_report.py`（再 `tools/upload_report.py`） | `build/report.json` |
| 派单前挑地址 | `python build/next_batch.py --members 5 --per 4 --dry-run` | 每组地址 + 全局符号提示 |
| 派单前过一遍墙 | `python build/precheck.py` | `build/m26-precheck.json`（十一类 flag） |
| 怀疑帧墙 | `python build/frame_wall_scan.py --mode both` | frame16 / smallgap 两份墙表 |
| 怀疑符号地址整差 0x10000 | `python build/sym_check.py` | `build/m26-sym-mismatch.json` |
| 怀疑 thin wrapper（分类） | `python build/scan_wrappers.py --all-sizes --dry-run` | `build/m26-wrappers-all.json` |
| 怀疑 thin wrapper（要可直接写的 C） | `python build/gen_wrappers.py --dry-run` | `build/m26-wrappers.json`（每条带 `code`） |
| **派单前自检（必跑）** | `python build/check_dispatch.py --file build/m26-families/clean-232.json` | 末行 `0 must NOT be dispatched`；见 §2.7 |
| **并发派单（多 cracker）** | `python build/dispatch_next.py --n 3 --worker cracker-X` | 原子 claim + 写 `_dispatched.json`；见 §2.8 |

---

## 1 构建链与记账

### 1.1 `tools/build.py` —— 一条命令重建 + 逐函数字节验收

**作用**：splat → WSL 汇编 → 重定位解析 → per-function C 覆盖 → 拼镜像 → SHA-256。
`config/overrides.json` 里每个 `status=matched` 条目还要**单独字节全等**，否则整条构建直接失败
（`override verification failed - refusing to build`），不会静默降级。

**用法**

| 命令 | 做什么 | 耗时 |
| --- | --- | --- |
| `python tools/build.py check` | 全链路 + SHA 验收 | 2–3 min |
| `python tools/build.py check --fast` | 跳过 splat（复用 `asm/`） | 1–1.5 min |
| `python tools/build.py build` | 只到拼镜像 | — |
| `python tools/build.py overrides` | 只编译 + 逐字节比对覆盖 | `5 s` |
| `python tools/build.py ld` | 额外用 ee-ld 独立链接比对 `.text` | — |
| `python tools/build.py configure` | 重生成 per-TU `-G` | — |

同一套入口在 `Makefile`：`make check / build / overrides / ld / configure`；
`make progress` = `gen_units.py` + `gen_report.py` + `make_dashboard.py` + `upload_report.py`。

**今天的修复：R_MIPS_26 的「同对象多符号」基址（t577）**

- 症状：一个 `.c` 里写多个函数（playbook §6 一符号多函数、§27 wrapper 阶梯）时，`jal/j` 的 26 位目标被解析成
  `0x100000 + offset`（写死的 `TEXT_ADDR + offset`），而不是真实 VA —— 字节比对必挂，且看起来像「callee 算错」。
- 根因：覆盖编译出的 `.o` 以 `sh_addr=0` 链接，`R_MIPS_26` 里的符号值是**对象内偏移**，
  必须先算出这个 TU 在真实镜像里的基址。
- 修法（`resolve_object_text(path, addr)` 内）：

      tu_base = TEXT_ADDR
      if addr is not None:
          # 用目标函数自己的符号反推：tu_base = 目标地址 - 目标符号的 st_value
          for s in syms:
              if s["shndx"] == text_idx and s["name"] in ("FUN_%08x" % addr, "func_%08x" % addr):
                  tu_base = addr - s["value"]
                  break

  之后所有符号地址都走 `symbol_address(sym, text_idx, tu_base)`，
  `R_MIPS_26` 按 `imm26 = ((S + A) >> 2) & 0x3FFFFFF` 回填（`A` 从原指令 26 位还原）。
- **前提**：必须传 `addr`。`step_overrides` / `verify_overrides` 都传 `e["addr"]`；
  自己写脚本调 `resolve_object_text(obj)` 不传 `addr`，就退回 `TEXT_ADDR`，老 bug 原地复现 —— 调用侧最容易踩的一脚。
- 影响面：这条修好之前，一符号多函数与 wrapper 阶梯**没法批量落地**（目标地址全错，check-one 只会报 callee 不同）。

**重定位覆盖**（同一套规则也用在 `tools/reloc_resolver.py` 与 `tools/match_kit.py`）

| 类型 | 规则 |
| --- | --- |
| `R_MIPS_32`（2） | `S + A` 整字写入 |
| `R_MIPS_26`（4） | `imm26 = ((S + A) >> 2) & 0x3FFFFFF` |
| `R_MIPS_HI16`（5） | 先挂起，等配对的 LO16 一起算：默认 `(v + 0x8000) >> 16`，命中 `hi_bias` 时用 `v >> 16` |
| `R_MIPS_LO16`（6） | `v & 0xFFFF`；section 符号按 `build/jtbl-map.json` 的映射引导，无映射时用 baserom 同一位置的 `lui+lo` 反推（`target_guided`） |
| `R_MIPS_GPREL16`（7） | `S - GP + A`（`GP = 0x002779F0`） |

**gp 偏移换算（cracker-3 验证）**：残差里 gp 偏移对不上时，先把 ROM 的 16 位偏移换成 VA —— **`VA = 0x002779F0 + sign16(off)`**：
`-28024 (0x6D78) → 0x002779F0 - 0x6D78 = D_00270C78`；`-27972 (0x6D44) → D_00270CAC`。
换出来的 VA 去 `config/symbols.csv` 查符号名，有就用它 —— **这不是「gp 墙」，多数是符号名写错**（详见 playbook §28-4）。

**已知限制**

1. 编译必须在 WSL 的 `/root/work` 里做（`/mnt/e` 的 drvfs 会让 2.96 的 cc1 崩）；`build.py` 自己写
   `build/_wsl_*.sh` 来保证，别手工改路径。
2. 任何一条 `matched` 字节不等 → 整次构建失败，这是有意的：宁可炸也不静默降级。
3. `todo` 条目只编译、不覆盖、不影响 `make check`；`overrides` 子命令会列出「已经字节全等的 todo」，
   但仍要 `_promote.py`（或手改）才会改状态。
4. 重定位不可解时只**报告**（`unresolved reloc`），不猜。看到 `HI16 … without LO16` 基本是
   `%hi/%lo` 写法或 `-G` 不对，回 playbook §23/§28。

### 1.2 `build/_promote.py` —— 命中即记账（含 size 同步）

**作用**：把已经过 check-one 的 C 一次性写进 `config/overrides.json`：编译 → 重定位 → 逐字节复核 → 置
`status=matched`（或新增条目）→ 记 ledger / claims。它**不写 `src/`**（源码是 cracker 交付物）。

**用法**

    cd E:/ONE PIECE/S/IsPurePC-matching        # 必须仓库根：脚本里 sys.path.insert(0, "tools") + 全是相对路径
    python build/_promote.py 0x0010D788 0x00115938
    # 输出逐条：promoted / miss <summary> / reject / noobj / missing

**今天的修复：size 同步**

- 老行为：promote 只改 `status` 和 `note`，**不动 `size`**。于是「原来以 `todo` 登记、size 写 48」的条目，
  命中后 C 只覆盖 44 字节（尾部 4 字节是 padding）→ `make check` 报 `len < size`，
  看起来像「刚命中的函数把构建搞崩了」。
- 现行为：promote 时按同一条规则同步写 `size`：

      core_only = e["core"] < e["size"]
      f["size"] = e["core"] if core_only else e["size"]     # 既有 todo 条目
      # 新增条目同理：size = core if core_only else size

  `note` 写成 `M2.6 late-match: core 44/48`（core-only）或 `M2.6 late-match: 44 bytes`（全等）。
- 与 playbook §10 是同一件事的两侧：§10 说「长度差 4 字节就按 queue 的 core 提交」，
  本节说「提交后 overrides 里的 size 也必须改成 core，否则 gate 按旧 size 判长度」。

**它到底做了什么**（按顺序，便于排错）

1. 读 `build/queue.json`，建 `addr_i → entry` 索引；
2. 逐个地址找 `src/functions/<addr>.c`，文件缺失 → `missing`；
   文件里没有 `fun_<addr>` 或过不了 `llm_match.sanitize_candidate` → `reject`；
3. 读该地址的 `build/cc-overrides.json` / `build/flag-overrides.json`（per-function 编译器与编译参数）；
4. `match_kit.compile_batch(items, "promote")` 批量编译 → `llm_match.verify(obj, entry)`；
   只有 `ok` 才算命中，否则 `miss <summary>`；
5. 改/插 `overrides` 条目；core-only 额外 `record_padded` + ledger；
6. `claims.complete("m26-late", …)` 记一次认领完成（失败只吞 `SystemExit`，不中断）；
7. 最后整份写回 `config/overrides.json`（indent=2、`ensure_ascii=False`、LF）。

**已知限制**

1. **cwd 必须是仓库根**，否则 `sys.path` 与 `src/functions` 全找不到，报一堆 `missing`。
2. 读的是 `build/queue.json`（老队列，带 `addr_i`），**不是**扫描器用的 `build/m26-queue.json`（带 `addr`）。
   两份队列规模与 `cls` 可能不同步；promote 只依赖 `core/size/g`，目前够用，但别拿它当派单依据。
3. 一次只处理命令行给的地址；空参 = 什么都不做（也会把 overrides 原样写回）。
4. 不会自己跑 `make check`，也不改 `symbols.csv` / `units.json`；promote 完请补
   `python tools/build.py check` + `python tools/gen_report.py`。
5. 严格校验「文件里必须有 `fun_<addr>`」；改名成别的符号会被判 `reject`（有意：防串号）。

### 1.3 `tools/export_asm_native.py` —— 把 asm-native 发布成 .s

**作用**：151 个 C 不可达函数（含 `syscall / sync / ei / cop0 move / lq / sq`）**按构造就字节正确** ——
原汇编就是函数体。本工具给每个函数写一份 `asm/nonmatching/<addr>.s`，让 ByteMatch 能显示真实代码，
而不是对已计入匹配的 unit 报 `no file defines it or includes it as assembly`。

**用法**

    python tools/export_asm_native.py      # 无参数；地址表来自 build/m26-asm-native.json
    # 输出：blocks <n> sliced <m> nosize <k> total 151

**两个来源**

| 来源 | 什么时候用 | 写法 |
| --- | --- | --- |
| splat 块 | 符号是真实函数边界（`nonmatching FUN_x, … endlabel FUN_x`） | 整块原样搬 |
| 按地址切片 | splat 把符号折进了邻居（没有自己的 `nonmatching` 块） | 用 `config/symbols.csv` 的 size 从 `asm/1000.s` 逐条切；缺行写 `gap at ADDR` 注释，**不伪造指令** |

**已知限制**

1. 切片依赖 `config/symbols.csv` 里有该地址的 `size`；没有就 `no size` 跳过（换符号表后要重跑）。
2. 只写 `asm/nonmatching/`，不动 `asm/1000.s`。
3. 新增 asm-native 后要**重跑本工具 + `gen_report.py`**，否则页面数字对不上（见 1.4）。

### 1.4 `tools/gen_report.py` —— objdiff 兼容的 report.json

**作用**：把 `config/symbols.csv`（分母）+ `config/overrides.json` 的 `status=matched` + `build/m26-asm-native.json`
（分子）汇总成 ByteMatch 要的 `build/report.json`（`measures` + `units`）。

**用法**

    python tools/gen_report.py
    UNIT_BUCKET=0x20000 UNIT_MAXSPAN=0x20000 python tools/gen_report.py   # 环境变量调桶宽/最大跨度

**unit 切分优先级**

1. `config/units.json`（有就用，`addrs` 权威、无区间重叠）—— 当前由 `tools/gen_units.py` 生成，
   **一函数一 unit（约 3966 个）**，所以页面上看到的是逐函数视图；
2. 否则回落 `config/tu_g.json` 的 `-G8` 区间（其余按 `-G0` 分桶）；
3. 再否则纯桶：`game/g0/<起始地址>`，桶宽 `UNIT_BUCKET`（默认 `0x20000`）。
   任何区间跨度 > `UNIT_MAXSPAN` 会被自动切成 `_00/_01…` 子 unit。

**今天的改动：分子要把 asm-native 算进去**

- 旧行为：只数 `overrides.matched`。151 个 asm-native 虽然在文档里算「已覆盖」，report 里却是 0，
  页面反而对它们报 `no file defines it`。
- 现行为：`load_matched()` 取 `overrides.matched` **并** `m26-asm-native.json` 的 `addrs`；
  配合 1.3 导出的 `.s`，unit 才算「有文件」。
- 注意顺序：**新增 asm-native → `export_asm_native.py` → `gen_report.py` → `upload_report.py`**，
  顺序反了页面会短暂显示「少掉 asm-native 那 151」。

**已知限制**

1. 每个函数只有 `match_percent / fuzzy_match_percent = 100 或 0`，没有部分匹配（二者恒等）。
2. 数据段一律 0（`total_data / matched_data`），报告只反映 `.text`。
3. `units.json` 若手工把 `addrs` 写成十六进制字符串，`assign()` 的整数查表会全部落空、静默退化成 `game/g0` 桶；
   要按函数看，就让 `gen_units.py` 生成（整数）。
4. 只写本地文件；上传是 `tools/upload_report.py`（需要网络与仓库配置），不在本文范围。

### 1.5 `build/batch_promote.py` —— 批量 promote（**必须带 `--out`**，t1211）

    python build/batch_promote.py --addrs 0x... 0x... --out build/m26-tu/bp-<worker>-<HHmm>.json
    python build/batch_promote.py --file build/m26-tu/list-<worker>.json --dry-run \
        --out build/m26-tu/bp-<worker>-<HHmm>.json

- 默认输出是**共享文件** `build/m26-tu/batch-promote.json`：多个 agent 同时跑会互相覆盖，**证据就没了**（verifier3 实测）。
- 规范：**每批一个独立文件**，文件名带 worker + 时间（例 `bp-verifier3-0115.json`），事后可查谁 promote 了什么。
- 老清单先 `--dry-run`：`to_check=0` 说明清单过期（AGENTS.md §3），直接跳过。
- 回报数字时**附上该 `--out` 文件路径**，别只报总数。

## 2 扫描器（`build/`，全部只读）

### 2.0 六个扫描器的共同约定

- **指令来源**：都直接解析 `asm/1000.s` 的注释行（`/* va word word */` + 汇编文本），各脚本各写一份正则（没有公共库）。
- **队列**：都读 `build/m26-queue.json` 的 `entries`（字段 `addr/size/core/cls/g/sig`）。
  例外：`build/_promote.py` 读 `build/queue.json`（见 1.2 限制 2）。
- **排除集**（默认）：`config/overrides.json` 里 `status=matched` 或 `kind in (full, core)`（core-only 也算已匹配）、
  `build/m26-known-hard.json`、`build/m26-asm-native.json`。
- **产物**：一律写 `build/m26-*.json`；**不写 `src/`、不写 `config/`**。唯一改状态的是 2.6（经 `mark_dispatched.py`）。
- **数字会过期**：所有 `m26-*.json` 是「生成那一刻」的池子。隔一天再看数字，必须重跑，不要把旧 JSON 当派单池。

### 2.1 `build/precheck.py` —— 派单前的一站式墙清单

**作用**：把当天所有墙扫描折成一次遍历，输出每个候选地址命中的 flag 集合；带 hard flag 的地址 `next_batch` 默认不派。

**十三类 flag（11 类墙 + 2 类非墙提示）**

| flag | 判据（都在函数体的指令词上算） | 对应墙 / 含义 |
| --- | --- | --- |
| `frame16` | 帧 `>= 0x30` 且至少 3 个 `sd $reg,off($sp)` 的偏移落在 **16 字节步长** | walls §3（GCC 2.9 ABI，可 ee29 解锁） |
| `smallgap` | 帧 `== 0x20` 且 `s0@0x0` / `ra@0x10`（中间 8 字节空槽） | walls §3b（未解锁） |
| `vu` | `lqc2/sqc2/vftoi4/COP2`（opcode `0x12/0x36/0x3C/0x3E`），或地址落在 `0x001E4000–0x001E4FFF` | VU 微码族 |
| `microcode` | `lui` 常量 `0x01E5`（VU 程序指针） | 同上（同时打 `vu`） |
| `sym` | 地址在 `build/m26-sym-mismatch.json` 里 | 2.3 的产物 |
| `fp` | COP1（opcode `0x11`） | 浮点族 |
| `jalr` | `SPECIAL funct 9`（间接跳转/调用） | 真 asm / 尾调墙 |
| `varargs` | `>= 6` 个 `a0–a3/t0–t3` 被存到栈 | 变参调用 |
| `mult` | `mult/multu`（**SPECIAL2 opcode `0x1C`** 或 SPECIAL funct `0x18/0x19`；旧写法只认 0x18 会漏检） | 定点乘族 |
| `bnel` | `beql/bnel/blezl/bgtzl`（opcode `0x14–0x17`） | walls §4 |
| `gploop` | gp 相对访问 + `bgez` + 大步长（`0xE650/0x9650`） | 跳转表/循环组合 |
| `guardmsg` | 函数内有 `beq $zero,$zero`（统一跳公共消息块）+ **≥2 个守卫分支**（`beq/bne`，已排除 `beq $0,$0` 本身）+ 有 `lui` 落在 `0x0020–0x0027` 消息段 | **非墙 · 降权**：守卫+消息族，能写但 GCC 会给每段守卫生成**独立调用**，要逼它走共享块 |
| `needs_sregs` | 目标 prologue 保存 callee-saved（`sd $s0–$s7/$fp,…($sp)`）**≥3 个** | **非墙 · 提示**：体里有 N 个值跨调用存活；写太简单会被 GCC 优化掉 |

**两类非墙 flag 怎么用（t780）**

- `guardmsg`（全库 **524** / 池内 **42**）：**不进 `HARD`**。`next_batch` 把它固定降权到 shape rank **3.5**（排在 `multi-call 0 / leaf 1 / wrapper 2 / single-call 3` 之后、`struct-init 4 / loopish 5` 之前），由 `--demote-guardmsg` 控制（**默认开**，`--no-demote-guardmsg` 关）。写法上要让多个守卫**复用同一个消息块**（公共 label + 一处打日志），而不是每段各调一次。
- `needs_sregs`（全库 **1055** / 池内 **96**）：**不进 `HARD`**，纯提示。派单卡必须写死一句「**目标保存 s0–sN，体里必须让 N 个值跨调用存活**」；否则 C 写得太简单，GCC 会把值重算/丢栈，出现「帧 -0x10 vs 目标 -0x30」或「`sd s1` vs 目标 `sd s2`」。根因实例：0x001BA1D8（帧差 0x20）、0x001BF700（保存寄存器错位）。
- 两者都**不参与** `§3` 的 12 类墙计数；`guardmsg` 只是**排后**不是不派。

**用法**

    python build/precheck.py
    # unmatched scanned: 2282
    # by flag: {...}
    # pool: 267 | pool by flag: {...}
    # clean (no flag): N | sample: ...

- `--pool` 是 `store_true` 但 `default=True`，等于**永远开**；它 `import` 同目录的 `next_batch.py`，
  用固定 probe 参数（`members=6, per=6, family=ALL, 各 allow_*=False`）算「当前派单池」的重叠，**不是你那条派单命令的池子**。

**产物**（`build/m26-precheck.json`，schema 1）

| 字段 | 含义 |
| --- | --- |
| `unmatched` | 扫了多少个未匹配函数 |
| `by_flag` | 全量未匹配集里每个 flag 的命中数 |
| `pool_size` / `pool_by_flag` | 固定 probe 配置下的派单池规模与重叠 |
| `entries[]` | `{addr, size, flags}`，flags 已排序 |

**当前快照**（`build/m26-precheck.json`）：`unmatched 2282`；`by_flag`：bnel 1068 / needs_sregs **1055** / guardmsg **524** /
mult 300 / varargs 245 / unaligned 216 / smallgap 215 / jalr 183 / frame16 160 / fp 155 / hwreg 85 / vu 18 / gploop 5 / gptable_big 5 / privileged 1；
`pool_size 267`（`pool_by_flag`：bnel 109 / needs_sregs **96** / guardmsg **42** / mult 13 / fp 1）。

**已知限制**

1. 阈值全写死在源码里（帧 `0x30`、槽数 3、步长 16、变参 `>=6`、`guardmsg` 的守卫数 `>=2` 与消息段 `0x0020–0x0027`、`needs_sregs` 的保存寄存器数 `>=3`）；要改就改源码并重跑，别指望参数。
2. `sym` 依赖 `m26-sym-mismatch.json` 的新鲜度 —— 先跑 2.3，再跑本工具。
3. probe 段 `import` 失败只打印 `pool scan skipped: …` 然后继续，其余字段照常产出（不要以为整个扫描失败）。
4. `gploop` / `microcode` 是启发式，命中只代表「像」，仍要人看一眼。
5. hard 集合是**两处副本**：本文件写 `flags` 列表，`next_batch.py` 里另写
   `HARD = {frame16, smallgap, vu, sym, microcode, gploop, jalr, varargs, gptable_big, unaligned, privileged, hwreg}`；
   改判据时两边必须同步，否则 `next_batch` 会派到已知墙。**`guardmsg` / `needs_sregs` 故意不在 HARD 里**（前者降权、后者只提示）。

### 2.2 `build/frame_wall_scan.py` —— 两类帧墙普查（frame16 / smallgap）

**作用**：只做帧布局两类的**全量普查**，输出可直接当「跳过名单」的墙表。判据与 2.1 的同名 flag 一致，
但它多算一层「按 size 段分布」，用来回答「这堵墙在哪个尺寸段才成立」。

**用法**

    python build/frame_wall_scan.py --mode both
    python build/frame_wall_scan.py --mode smallgap
    python build/frame_wall_scan.py --mode frame16 --min-frame 0x30 --min-slots 3
    # frame16: 362 | unmatched: 354 | {"65-96":21,"97-160":92,"161-256":93,">256":156}
    # smallgap: 309 | unmatched: 226 | {"<=64":46,"65-96":76,"97-160":89,"161-256":45,">256":53}

**产物**

| 文件 | 关键字段 |
| --- | --- |
| `build/m26-frame16-walls.json` | `applies_size_min: 97`、`reason`、`rule`、`total/unmatched/by_segment/entries[]`（`entries` 带 `frame`、`slots`、`matched`） |
| `build/m26-frame-small-walls.json` | `applies_size_min: 0`、同上（`saves` 字段给保存槽） |

**关键口径：frame16 只在 `>=97B` 段成立**

- `applies_size_min: 97` 写死在产物里，理由是 `why_size_min`：「65–96 段命中里有 7 个**已匹配**函数，
  所以那一段不是墙」。`next_batch.py` 也照这个口径（`size >= 97 and addr in frame16` 才跳过）。
- `smallgap` 没有尺寸门槛（`applies_size_min: 0`），`<=64` 段也有 46 个。
- 两者**互不重叠**：§2 outgoing-arg 空区 / §3 16 字节槽距 / §3b 8 字节空槽是三堵不同的墙，
  别把 smallgap 的 9 条并进 frame16。

**已知限制**

1. 取指令范围用 queue 的 `size`（不是 `core`），core-only 函数会把尾部 padding nop 一起扫；
   对 `sd` 检测无影响，但统计「槽距」时别拿这些地址当反例。
2. 帧大小只认函数**前 10 条**里第一个 `addiu sp,sp,-N`；prologue 前面有长 `lui` 序列的老式函数可能漏判。
3. `entries` 里的 `matched` 只是**标记**（写表时不剔除）；真正过滤在 `next_batch`。
4. 输出路径写死（`build/m26-frame16-walls.json` / `m26-frame-small-walls.json`），连跑会覆盖上一份。

### 2.3 `build/sym_check.py` —— D_ 符号地址 vs ROM 物化地址

**作用**：cracker-1 三次撞见「符号地址整差 0x10000」。本工具扫候选源码里的 `D_xxxxxx` 引用，
按 ROM 里真实的 `lui + addiu/load` 重算地址，凡差值**非零且是 0x10000 的整数倍**就登记。

**用法**

    python build/sym_check.py                  # 只看未匹配候选
    python build/sym_check.py --all            # 连已匹配的也扫
    python build/sym_check.py --max-diff 0x20000

**产物**（`build/m26-sym-mismatch.json`）

    {"rule": "declared D_ addr vs ROM (lui<<16 + sign16(lo)); diff must be a non-zero multiple of 0x10000",
     "scope": "all", "total": 3, "by_diff": {"-0x10000": 3}, "funcs": 3,
     "entries": [{"func":"0x00111250","sym":"D_01B8E448","declared":"0x01B8E448",
                  "rom_va":"0x01B7E448","diff_hex":"-0x10000","how":"lui+addiu"}, …]}

**当前快照**：3 条，全部 `-0x10000`（声明比 ROM 高 64 KB），3 个函数各 1 条。

**判读**：看到这条先改**源码里的 `D_` 名**（或符号表），不要试图用常量偏移「凑」——那会把 `%hi` 进位也带偏（playbook §2/§18）。

**已知限制**

1. 只扫 `src/functions/*.c`，且只认 `D_` + 6–8 位十六进制；其它符号名不覆盖。
2. 只认 `lui` 之后 **4 条内**的同寄存器 `addiu/lb/lh/lw/sb/sh/sw` 配对；长距离物化（先 `lui` 再算再访）不建模。
3. 取「最近 va」当配对，天然可能误配（两个 `D_` 挨得近时）；`total` 小的时候人工复核一遍即可。
4. 间接取址（`addu` 拼地址、表里取值）不建模 —— 这类要回 `jtbl.py` / playbook §11。

### 2.4 `build/gen_wrappers.py` —— thin sibcall wrapper 判定（严格版，直接出 C）

**作用**：在未匹配候选里找「纯 sibcall 薄包装」，每条输出可直接落地的 C 文本（`code` 字段）。

**六道门（v3；cracker-1 在 v1 上量到 35/36 误报后才加的）**

| 门 | 规则 | 为什么 |
| --- | --- | --- |
| G1 | `core <= 96`（用 queue 的 **core**，不是 size） | `>96` 几乎都是多函数切片 |
| G2 | wrapper 前缀（首指令..`j/jal` + epilogue，去 nop）`<= 6 条`（=24 B） | 真 wrapper 的 **core** 是 40–64（8 字节对齐 padding + 尾部 nop），只有前缀才 ≤24 B |
| G3 | 整个函数里**恰好一条** `jal` 或 `j` | 两条以上是复合体 |
| G4 | 首指令是 `addiu sp,sp,-N` 或调用本身 | 排除前面还有实参搬运的 |
| G5 | 无 `syscall / cop0 / cop1 / lq / sq / cache / tlb` | 这些 C 表达不了 |
| G6 | 尾调 `j` 前必须是 `ld $ra`；`jal` 形必须配 `jr $ra` | 区分真尾调与普通调用 |

- 为什么不用「core <= 24」一个条件：实测真 wrapper 的 core 是 40–64；cracker-1 报的那 18 例 core 是 **668–2636**（多函数切片）。

**用法**

    python build/gen_wrappers.py                       # 写 build/m26-wrappers.json
    python build/gen_wrappers.py --dry-run             # 只打印 qualified / rejects / addrs
    python build/gen_wrappers.py --core-max 96 --prefix-max 6
    python build/gen_wrappers.py --require-tail-nop    # epilogue 后还有非 nop → 判死（walls §28-3）
    python build/gen_wrappers.py --first-call-only     # 遇到第一条 jal/j+epilogue 就切，不要求全函数只有一条

**产物**（`build/m26-wrappers.json`，schema 3）

    {"gates": [6 条字符串], "count": N, "rejects": {"G4-first-insn": 129, "G1-core>96": 2127, …},
     "wrappers": [{"addr","size","core","insn_count","prefix_insn","prefix_bytes","kind":"tail-j|jal",
                   "args":["a0",…],"callee","has_src","code"}]}

**当前快照**：`generated 2026-11-28T18:24` → `count 2`；今天 `--dry-run` 复核 **qualified 1**（`0x001CB920`），
reject 大头是 `G1-core>96`（2127）与 `G4-first-insn`（129）。
**数量会随进度掉下来是正常的**：真 wrapper 一旦匹配就有了 src/overrides，自然从候选池消失 —— 别拿旧 JSON 当池子。

**已知限制**

1. 分段依赖 `asm/1000.s` 的 `glabel … endlabel`；被 splat 折进邻居的符号拿不到精确区间，退回 `core` 长度（可能多算后续段）。
2. `code` **只覆盖首段**：core 明显大于前缀的符号（wrapper 阶梯）必须手补后续段（playbook §27 坑 1）。
3. G3 的「恰好一条调用」对「wrapper + 内联逻辑」太严；`--first-call-only` 可放宽，但要人工看 tail。
4. 参数一律推断为 `int` 并只取 `a0–a3/t0–t3`；真签名不同要手改（GCC 下通常不影响字节，但别照抄进源码注释）。
5. `--dry-run` 与正式跑的区别只有「不写 JSON」，筛选逻辑完全一样，可放心先 dry-run 看数。

### 2.5 `build/scan_wrappers.py` —— 通用 wrapper 扫描（宽松版，只分类）

**作用**：比 2.4 宽得多的指纹扫描：只要「`sd $ra` … `ld $ra` 紧跟 `j TARGET`」就收，
再按函数体里有没有实参搬运分成 `unarg / arg / complex`。**它的定位是「先看池子里有多少、长什么样」，不是「直接出 C」**。

**指纹**（前 `--ins-max` 条内）

    addiu sp, sp, -F          # 帧（可选，通常有）
    sd    $ra, K($sp)         # 必须有
    <实参搬运，可选>
    ld    $ra, K($sp)         # 必须有，且必须紧贴 j
    j     TARGET              # opcode 2，26 位直接跳
    addiu sp, sp, F

任一 `syscall / lq / sq / cop0 move / cache / tlb` → 直接丢。

**三类输出**

| kind | 含义 | 有没有 `code` |
| --- | --- | --- |
| `unarg` | 只有 prologue/epilogue，无实参转发 | 有（`void f(void){ FUN(); }`） |
| `arg` | `j` 前把 a0–a3/t0–t3 填好（参数转发） | 有（参数一律 `int`） |
| `complex` | 体内有 store / 额外工作 | **没有**（只归类，要人手写） |

**用法**

    python build/scan_wrappers.py --size-max 32              # 默认只扫 <=32B
    python build/scan_wrappers.py --size-max 96 --ins-max 10
    python build/scan_wrappers.py --all-sizes --dry-run      # 全池普查
    python build/scan_wrappers.py --include-matched          # 连已匹配的一起（复盘用）

**产物**（`build/m26-wrappers-all.json`）：`counts{total, unarg, arg, complex, no_src}` + `wrappers[]`。

**当前快照**：`2026-11-28T11:10` 全尺寸跑出 `total 36（26/9/1）`；今天复核 `--all-sizes` → **total 24（16/7/1）**。

**与 2.4 的分工**

| | `scan_wrappers.py` | `gen_wrappers.py` |
| --- | --- | --- |
| 收不收 `jal` 形 | 收（尾调 `j` 与 `jal` 都算） | 只把 `j` 尾调当 `tail-j`，`jal` 形要 `jr $ra` |
| 严格度 | 松（`ld ra` 紧贴 `j` 即收） | 严（六道门） |
| 输出用途 | 分类 / 估池子 | 直接落地的 `code` |
| 典型用法 | 每天开局看「还有没有 wrapper」 | 出 C 前跑一次，挑 `prefix_bytes` 最小的 |

**已知限制**

1. 要求 `ld $ra` **紧贴** `j`（`ld_i != j_i - 1` 直接丢）；中间夹一条 `nop` 就会漏。
2. 只扫前 `--ins-max` 条；帧大、prologue 长的函数会被截断。
3. `complex` 类不出 `code`；`arg` 类参数类型一律 `int`、`t*` 加 `(int)` 强转，只是「能编过且字节对」，不是可读代码。
4. 不写 `build/_dispatched.json`（与 2.6 不同），可随时重跑。

### 2.6 `build/next_batch.py` —— 一条命令切 N 组 × K 个派单地址

**作用**：从池子里挑「最可能命中」的地址，按 shape 同质切组，直接喂给 5 个 cracker。
**它是六个脚本里唯一有副作用的**（默认记账），其余全只读。

**排序键**（从高到低）

1. **shape 命中率**（t641 实测）：`multi-call 81.3% > leaf 64.0% > wrapper 61.5% > single-call 57.1% > loopish 37.9% > struct-init 29.8% > stub 0%`
   - **例外：`guardmsg` 记录固定按 rank 3.5 排**（t779/t780）—— 在 `single-call(3)` 之后、`struct-init(4)` 之前；由 `--demote-guardmsg` 控制（默认开，`--no-demote-guardmsg` 关）。它**不是墙**，只是命中率低（GCC 给每段守卫生成独立调用），所以照样会出现在池里。
2. **size 段**（实测 `75.8/62.3/52.1/44.2%`）：`<=64 > 65–96 > 97–160 > 161–256`
3. `PREFERRED` 区间（`0x001C9000–0x001DFFFF`、`0x00200000–0x0021FFFF`）优先
4. `cls` 排序：`local < ambiguous < needs_G8`
5. 地址升序

**排除集**

| 来源 | 条件 | 逃生阀 |
| --- | --- | --- |
| `overrides` | `status=matched` 或 `kind in (full, core)` | 无（已匹配不该再派） |
| `m26-known-hard.json` | 全部 | 无 |
| `m26-asm-native.json` | 全部 | 无 |
| `src/functions/<addr>.c` | 已有候选（含 `placeholder` 的） | 无（wrapper `S0` 例外） |
| `build/_dispatched.json` | 已派过 | 无（wrapper `S0` 例外） |
| `m26-nearmiss-pool.json` | `cls in (A, D, X, P)` | 无 |
| `m26-wall-blacklist.json` | 全部 | `--allow-blacklist` |
| `m26-precheck.json` | hard flags：`frame16/smallgap/vu/sym/microcode/gploop/jalr/varargs/gptable_big/unaligned/privileged/hwreg`（**不含** `guardmsg`、`needs_sregs`）；**缺条目当 clean 保留**（假空机制，坑 9） | `--allow-hard` |
| `m26-frame-small-walls.json` | smallgap（可加尺寸门槛） | `--allow-smallgap`、`--smallgap-min-size` |
| `m26-vu-walls.json` | VU 族 | `--allow-vu` |
| `m26-frame16-walls.json` | 仅 `size >= 97` 的 frame16 | `--allow-frame16` |
| 硬编码两段 | `0x001B8000–0x001B8FFF`、`0x001C7000–0x001C7FFF`（已挖空） | `--allow-exhausted` |
| 尺寸 | `size > 256` 默认不派（ROI 0.4–0.5）；**历史 bug：321–512 段 110 只曾长期不可见（坑 8）** | `--allow-big` |

**用法**

    python build/next_batch.py --members 5 --per 4 --dry-run
    python build/next_batch.py --members 5 --per 4 --family S4 --max-size 96
    python build/next_batch.py --members 4 --per 6 --interleave --dry-run
    # pool=255  picked=6  members=3 per=2  family=ALL shape=all  (dry-run)
    # group1 (2): 0x0011A5F0,0x001A9CF8
    # group2 (2): 0x001CC830,0x001A9D90
    # group3 (2): 0x001A9E28,0x00211160

| 参数 | 作用 |
| --- | --- |
| `--members` / `--per` | 切几组、每组几个（默认 4 / 6） |
| `--family` | `S1/S3/S4/ALL`（S1=单调用窄体，S3=带守卫的调用，S4=其余有调用者） |
| `--shape` | `single-call/multi-call/struct-init/loopish/leaf/all` |
| `--interleave` | 不按 shape 块切，改成 multi-call×2 / leaf / wrapper / single-call… 交错（避免一批全是同型） |
| `--json` | 末尾再打一份机器可读的组清单（喂给派单脚本用） |
| `--demote-guardmsg` / `--no-demote-guardmsg` | `guardmsg` 族降权到 rank 3.5（**默认开**）；关掉后它按原 shape 排序 |
| `--dry-run` | **不写 `_dispatched.json`** |

**副作用与判读**

- 不带 `--dry-run` 时，会把挑中的地址交给 `tools/mark_dispatched.py` → 追加进 `build/_dispatched.json`（去重、排序、原子写）。
  **只想看清单必须加 `--dry-run`**，否则这批地址以后不会再被派到。
- 供给不足时打出 `WARN: supply short (n < members*per)`，但**仍返回不足的组**；看到这行说明该池子已接近挖空，换 `--allow-*` 或换 family。
- 组内地址按 shape/size 再排一次；同质块不够时才按「当前最短组」补（t648 修的粘滞轮转）。

**已知限制**

1. 可选输入文件（near-miss / blacklist / precheck / frame16 / smallgap / vu / gp-coverage）缺失时**静默降级**为「没有这一层过滤」，
   排查「怎么派到了墙」时先确认这些 JSON 是最新的。
2. `family/shape` 由 `sig` 文本正则推（`jal` / `beq` 计数），不是语义分类。
3. `--allow-*` 是逃生阀不是常规操作：打开后墙类地址会重新流入，命中率会明显掉。
4. `S0`（wrapper）**不再跳队**（t648）：实测 wrapper 61.5% 低于 multi-call 81.3%，只保留 `S0` 标记给卡片生成用。
5. 不负责「派单」本身：它只出地址清单，谁跑、跑多久由 captain 的调度决定。
6. **出完清单还要过 `check_dispatch`**（§2.7）—— `next_batch` 只看池子状态，不保证清单里没有 MATCHED/LOCKED。

---

### 2.7 `build/check_dispatch.py` —— 派单前自检（必跑，t1005）

**作用**：对给定地址逐个判定「能不能派」；任何一只 MATCHED / LOCKED 都不该再花 check-one。

**用法**

    python build/check_dispatch.py --addrs 0x00123450 0x00123460
    python build/check_dispatch.py --file build/m26-families/clean-232.json
    # 0x00123450  clean(OK to dispatch)
    # --- 1 address(es); 0 must NOT be dispatched ---

**判定顺序**（8 态，不可调换；前 5 条是**四道硬闸**）

| # | 状态 | 含义 | 闸门 |
| --- | --- | --- | --- |
| 1 | `NOT-IN-QUEUE(not a function boundary, do not dispatch)` | 地址不在 `build/m26-queue.json` 的 `entries` 里 | ❌ 硬闸（队列成员） |
| 2 | `KNOWN-HARD(marked non-entry/wall, do not dispatch)` | 在 `build/m26-known-hard.json`（含 non-entry 标记） | ❌ 硬闸（已知墙） |
| 3 | `NON-ENTRY(<why>, do not dispatch)` | 反汇编首条不是合法函数入口（`family_util.is_function_entry` 失败，附原因） | ❌ 硬闸（入口形状） |
| 4 | `MATCHED(do not dispatch)` | `overrides` 里 `status=matched` 或 `kind in (full, core)` | ❌ 硬闸（已匹配） |
| 5 | `LOCKED(do not dispatch)` | 在 `build/m26-locked-functions.json` | ❌ 硬闸（锁定） |
| 6 | `dispatched-before(check result first)` | 在 `_dispatched.json`（派过；先查上次结果） | ⚠️ 先看 result |
| 7 | `has-src(not matched: may be near-miss)` | `src/functions/<addr>.c` 已存在（近失候选） | ⚠️ 先看现有源码 |
| 8 | `clean(OK to dispatch)` | 以上都没有 | ✅ |

**铁律（t1005）**

- **派单前必须跑；末行必须是 `0 must NOT be dispatched`**，否则这批一定白跑 —— 本次 verifier 白跑 6 只，就是因为从旧快照取清单。
- **所有派单都从 `build/m26-families/clean-232.json` 取**（每次**重新生成**，不用缓存）；取完再跑一遍本工具做最后一道闸。
- 与 `next_batch` 的分工：`next_batch` 出候选清单（带 shape / 排序 / 降权），`check_dispatch` 只做「最后一道闸」，不改排序。

### 2.8 `build/dispatch_next.py` —— 原子派单（多 cracker 并发必须用）

**作用**：claim N 个地址并**立即写回** `_dispatched.json`；用 `O_EXCL` 锁 + `tmp + os.replace` 原子写，解决多个 cracker 同时读同一 clean 快照、抢到同一地址的竞态（cracker-4b，05:57 实测）。

**用法**

    python build/dispatch_next.py --n 3 --worker cracker-4b
    python build/dispatch_next.py --n 3 --worker cracker-4b --min-size 160 --max-size 223
    python build/dispatch_next.py --n 3 --worker cracker-4b --family clean-232
    python build/dispatch_next.py --n 3 --worker cracker-4b --list      # 只看不写

**内部闸门**（比 clean 快照更严，按顺序）：`not matched` → `not dispatched` → **queue 成员** → **not known-hard** → **函数入口形状**（`is_function_entry`）→ 无 src → `--arg-shape` / `--min-size` / `--max-size` 过滤。

**并发安全**

- `build/.dispatch.lock`（`O_EXCL`，30 s 超时；进程卡死时手工删锁）。
- 写回：`_dispatched.json` 与 `build/m26-claims.json`（记 `worker` / `ts` / `size`）都是 **tmp + `os.replace`** 原子替换。
- 铁律：**多个 cracker 并发时一律用它派单**，不要各自跑 `next_batch` 再手工记账；`--list` 只预览、不写盘。

## 3 九个坑（今天都真踩过）

1. **两套队列**：`build/queue.json`（`_promote.py` / 老 pipeline，带 `addr_i`）vs `build/m26-queue.json`
   （六个扫描器 + `next_batch`，带 `addr`）。混用会直接 `KeyError` 或扫到旧池。
2. **快照即事实**：所有 `build/m26-*.json` 都是「生成时刻」的池子。引用数字必须带 `generated` 时间
   （例：`m26-wrappers.json` 18:24 的 `count 2` 与今天 dry-run 的 1 不是矛盾，是池子变了）。
3. **「只读」不等于「不写盘」**：`precheck / frame_wall_scan / sym_check / gen_wrappers / scan_wrappers`
   都会写自己的 JSON；`next_batch` 还会写 `_dispatched.json`。**完全不动盘的只有三条带 `--dry-run` 的**
   （`gen_wrappers` / `scan_wrappers` / `next_batch`）。
4. **matched 口径**：全链路统一「`status=matched` 或 `kind in (full, core)`」，**core-only 也算 matched**。
   拿 `overrides` 的 matched 条数当「字节全等函数数」会多算（今天 70 个 core-only 就是这么来的，playbook §10）。
5. **wrapper 的 `code` 只覆盖首段**：`core` 明显大于 `prefix_bytes` 时必须手补后续段，否则只会拿到 20/140 这种分数（§27 坑 1）。
6. **hard 名单两处副本**：`precheck.py` 的 flags 列表 与 `next_batch.py` 的 `HARD` 集合。改一边不改另一边，
   派单就会漏过滤。
7. **`resolve_object_text` 必须传 `addr`**（1.1）：不传就退回 `TEXT_ADDR`，`R_MIPS_26` 老 bug 复现。
   另外 `gen_report` 的 `units.json` 若把 `addrs` 写成十六进制字符串，查表会静默落空、退化成 `game/g0` 桶。
8. **`next_batch` 的 `size > 256` 截断**（今天才修）：默认排除 `size > 256`，于是 **321–512 段整整 110 只函数**长期不在任何派单池里「可见」——
   池子总量、命中率、ROI 全被低估，派单也永远轮不到它们。要覆盖该段必须显式 `--allow-big`（见 §2.6 排除集）。
   排查「某个地址一直没被派过」时先查这条；引用池子数字时也要说明**是否含 >256 段**。
9. **假空机制**（optimizer 查实，t955b）：脚本里写 `a in pen`（地址不在 `m26-precheck.json` 快照内）会**静默丢掉**该地址 ——
   「clean pool 0」可能只是快照缺条目，不是真没候选。缺条目要当 **clean 保留**：`(pen.get(a) or {}).get("flags") or []`。
   新增 `build/check_supply.py` 做漏斗自检（queue → 各步过滤 → NOPC 保留 → hard 丢弃）；每次报池子前先跑它，任一步掉 0 都要能解释。

---

## 4 今天的工具改动时间线（工具视角）

| 改动 | 任务 | 影响 | 依据 |
| --- | --- | --- | --- |
| `build.py` R_MIPS_26 同对象多符号基址 | t577 | 一符号多函数（§6）、wrapper 阶梯（§27）可以批量落地；否则目标地址全错 | 源码注释 + 本节 1.1 |
| `_promote.py` size 同步 | t577 尾批 | core-only 命中不再因为「旧 size 48 / C 只 44 字节」把 `make check` 炸掉 | 源码注释 + 本节 1.2 |
| `frame_wall_scan.py` frame16 | t653 | 362 条 frame16 候选（354 未匹配），只对 `>=97B` 段生效 | 产物 `applies_size_min` |
| `frame_wall_scan.py` smallgap | t683 | 309 条（226 未匹配），帧 `0x20` + 8 字节空槽独立成墙 | walls §3b |
| `precheck.py` 的 `vu` 族 | t665 | `lqc2/sqc2/vftoi4/COP2` + `0x001E4000–0x001E4FFF` 片区整体跳过 | 源码注释 |
| `gen_wrappers.py` v3 六道门 | 接在 t537/t562 后 | v1 的 35/36 误报降到可派单水平（今天 qualified 1） | docstring + 本节 2.4 |
| `scan_wrappers.py` unarg/arg/complex | t568 | wrapper 池子从「人工看汇编」变成「一条指纹 + 三类」 | docstring |
| `next_batch.py` shape 命中率排序 | t641 | multi-call 81.3% 排第一，struct-init 29.8% 沉底 | 源码常量注释 |
| `next_batch.py` S0 不再跳队 + 最短组补位 | t648 | wrapper 61.5% < multi-call 81.3%，排序回归实测 | 源码注释 |
| `next_batch.py` `--interleave` / 多调用耗尽回落 | t680 | 一批不会 100% 同型；multi-call 断供后自然落到 leaf | 源码注释 |
| `export_asm_native.py` 151 个 .s | t530 | ByteMatch 上 asm-native 从「无文件」变成「有真实汇编」 | docstring |
| `gen_report.py` 分子加 asm-native | 同批 | 页面数字不再少掉 151 | 本节 1.4 |

---

## 5 明天最可能再补的三件

1. **firstdiff 聚类脚本化**：今天「首差自动归类」只落到 `gen_wrappers --require-tail-nop` 一条规则（walls §28-3），
   其余仍靠人眼看 diff；把 `dump_diff / cmp` 的输出按「差异字形态」聚成固定几类，可以直接喂 playbook §0 症状索引。
2. **hard 集合抽成共享常量**：`precheck.py` 与 `next_batch.py` 现在各写一份（坑 6），抽到
   `build/m26-hardflags.json` 或一个小模块，避免两边漂移。
3. **两套队列合并**：`_promote.py` 改读 `m26-queue.json`（或给 `queue.json` 加一份 `addr` 别名），
   顺手把 `size/core` 口径统一，省掉「promote 与派单看到的池子不是同一个」的困惑。

---

## 6 统计口径（2026-11-28 收工）

> 报「11.32%」时分子是**代码字节**，不是函数个数；函数口径是 **1501 / 3967 = 37.84%**（交接口径；现测 report 已 1502 / 11.33%）。
> 两个数都在 `build/report.json` 的 `measures` 里，下面把它的分子拆成可复算的三段。

### 6.1 分子怎么来的：三个数取并集

| 量 | 值 | 来源 |
| --- | --- | --- |
| 被 C 覆盖的函数 | **1351**（交接口径；现测 1352） | `config/overrides.json` 里 `status == "matched"` 的条目 |
| C 不可达、按构造字节正确的函数 | **151** | `build/m26-asm-native.json` 的 `addrs` |
| 两者交集 | **1**（`0x00107D88`） | 同一地址既在 overrides matched、又在 asm-native 表里 |
| 并集 = report 的 `matched_functions` | **1501** | `build/report.json` → `measures.matched_functions`（现测 1502） |

- **唯一正确记法：1401 = 1251（C matched）+ 151（asm-native）− 1（交集 `0x00107D88`）**。
  不要写「1251 + 150」：asm-native 文件里就是 **151** 条，其中 `0x00107D88` 同时出现在 overrides 的 `status=matched` 里；
  `gen_report.load_matched()` 用 `out |= asmNative` 取**并集**，不会重复计数（report 侧的 150 = 151 − 1 条交集，不是漏记）。
- 分母 **3966** = `config/symbols.csv` 的数据行；与 `report.json` 的 `total_functions`、`total_units` 一致。
- 字节口径：`matched_code 114724 / total_code 1124756 = 10.1999%`，与「并集里每个地址的 `symbols.csv` size 求和」完全一致（可复算）。
- 函数口径：`1401 / 3966 = 35.33%`（`measures.matched_functions_percent`）。
- 只要 `_promote.py` 或 asm-native 名单变动，这四个数都会变 —— 引用时必须带 `report.json` 的生成时刻/commit。

### 6.2 known-hard 的组成（`build/m26-known-hard.json`，当前 **432** 条）

文件 `functions` 数组 432 条，按 `addr` 去重后仍是 432（无重复地址）。按 `note` 归类：

| 类别 | 条数 | 判定方式 |
| --- | --- | --- |
| `frame16-class` | **184** | `note` 以 `frame16-class:` 开头 |
| `known-hard`（泛化：regalloc/sched、A2 帧墙、branch-likely 等长尾） | 185 | `note` 以 `known-hard:` 开头且不落入下表细类 |
| `regalloc/sched wall (A-class)` | **29** | `note` 精确写该类（0/12 改写实证） |
| `pure register-assignment` | 7 | `note` 写明「差异字只有寄存器号」 |
| `tail-reload register naming` | 3 | `note` 写明尾载寄存器命名 |
| `local-alloc-class` | 2 | `note` 前缀 |
| 帧尺寸/布局（`frame-size` / `frame layout` / `frameSmall` 等） | 12 | `note` 关键词 |
| `codegen-class` / `const-order-class` / `branch-likely-class` / `varargs-class` / `truncated-symbol` 等 | 10 | 各自 `note` 前缀 |

（184 + 185 + 29 + 7 + 3 + 2 + 12 + 10 = 432。）

- **「真 asm 151」不是 known-hard 的子集**：151 来自 `build/m26-asm-native.json`（全局 asm-native 名单，
  与 walls §0 第 10 行同源）；它与 known-hard 按地址求交只有 **10** 条（`0x00107D88`、`0x00206480` 等）。
  两者语义不同：asm-native = 「C 根本表达不了，直接交付 .s」；known-hard = 「试过、判墙、不再派」。
- **frame16 的 184 与墙表的 362 不是一个东西**：184 是 known-hard 里 `note` 标 `frame16-class` 的条数；
  把 known-hard 的地址与 `build/m26-frame16-walls.json` 的 `entries` 求交是 **186**
  （多 2 条 `note` 写泛化 `known-hard`、但几何命中 16 字节槽距）。引用时写明是「note 口径 184」还是「地址求交 186」。
- **regalloc 的 29 / 41 / 42**：`note` 精确写 `regalloc/sched wall (A-class)` 的是 **29**；
  把 `pure register-assignment 7` + `tail-reload 3` + `local-alloc 2` 合并是 **41**（墙类登记见 walls §5）；
  walls §5 的 **42** 是 t387 复查样本口径（含 2 条已 ee29 解锁）。
  现有产物里找不到与「30」精确对应的集合，报数时选 29（A-class）或 41（合并）并标明来源。

### 6.3 复算命令（三条）

    # 分子一：C 覆盖数
    python -c "import json;d=json.load(open('config/overrides.json'));print(sum(1 for f in d['functions'] if f['status']=='matched'))"
    # 分子二：asm-native 名单长度
    python -c "import json;print(len(json.load(open('build/m26-asm-native.json'))['addrs']))"
    # 合并口径（直接读报告，含并集与百分比）
    python -c "import json;m=json.load(open('build/report.json'))['measures'];print(m['matched_functions'],'/',m['total_functions'],round(m['matched_code_percent'],2))"
    # known-hard 分类（按 note 前缀数）
    python -c "import json,collections;d=json.load(open('build/m26-known-hard.json'));print(collections.Counter(f['note'].split(':')[0] for f in d['functions']).most_common(6))"

> 口径一致性：本文 §1.4 的「分子 = overrides matched ∪ asm-native」、§2.x 各扫描器的「排除集 = matched ∪ known-hard ∪ asm-native」
> 与本节是同一套集合定义。改任何一边，三处一起改。

---

## 7 相关文档
