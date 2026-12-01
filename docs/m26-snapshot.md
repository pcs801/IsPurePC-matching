# M26 状态快照（docs/m26-snapshot.md）

> 用途：接手时 5 分钟看懂「现在到哪、还在跑什么、哪些别碰、下一步做什么」。**这是快照，不是手册** ——
> 写法看 `docs/m26-playbook.md`，墙的判据看 `docs/m26-walls.md`，工具与统计口径看 `docs/m26-tooling.md`（§6）。
> 时间：**2026-11-29 15:35 现测**（原 2026-11-28 收工版）。所有数字带来源文件；池子随 promote 变动，隔一轮请按 §0 的命令重测。

## 0 一分钟上手

    python tools/build.py overrides                              # 5 s：所有 matched 的 C 是否仍字节全等
    python build/precheck.py                                     # `30 s`：派单前墙清单（写 build/m26-precheck.json）
    python build/next_batch.py --members 5 --per 4 --dry-run     # 看下一批派单地址（--dry-run 才不记账）
    python build/_promote.py 0x0010D788                          # 命中后记账（改 config/overrides.json）
    python tools/build.py check                                  # 2–3 min：整镜像 SHA 必须 RESULT: MATCH

## 1 当前数字

| 指标 | 值 | 来源（可复算） |
| --- | --- | --- |
| C 覆盖函数 | **1372**（现测；overrides 总 1529，todo 157） | `config/overrides.json` 中 `status=matched` 的条目 |
| asm-native（C 不可达） | **151** | `build/m26-asm-native.json` 的 `addrs` |
| report 分子 | **1522** | 1372 + 150（asm-native 151 减交集 1）；口径同旧版 |
| 分母 | **3967** | `config/symbols.csv` 数据行 = report 的 `total_functions`/`total_units` |
| 代码匹配率 | **约 11.46%** | `build/report.json` 的 `matched_code_percent`：现测 11.446%（128740/1124760，该 report 生成时分子 1519）；按 1522 分子重算 ≈11.47% |
| 函数命中率 | **38.37%** | 1522 / 3967 |
| known-hard | **432** | `build/m26-known-hard.json`（按 addr 去重后仍 432） |
| 派单池 | **95**（现测） | `python build/next_batch.py --dry-run` → `pool=95` |
| clean pool | **224** | `build/m26-families/clean-232.json` 的 `entries`（文件名沿用旧数，实际 **224** 条；每次重新生成） |
| precheck 未匹配 | **2199**（flags 已扩到 20+ 类：constbase_index / freelist / bnel_store_slot / kernelapi / dataword …） | `build/m26-precheck.json` |

- **口径铁律**：**1522 = 1372 + 150**（= asm-native 151 − 交集 1）；overrides 总数 **1529**，其中 todo **157**。已知旧口径 1501 = 1351 + 150，勿混用。
- **口径时效（t1150）**：t1133 报的是 **1528/1371**（同一晚早一点的快照），之后又 promote 1 只，现测 **1529/1372**；`python tools/build.py overrides` 末行 = `summary: 1372 matched / 157 todo / 1529 total`。**以现测为准，别回填旧数。**
- **资料体量**：配方库 **21 条**（recipes §0）、墙 **27 条编号**（walls §0）+ 2 条非墙注记 + §14 数据卫生 3 项。
- regalloc 三口径：**29**（A-class，note 精确匹配）/ **41**（+pure 7 + tail 3 + local-alloc 2 合并）/ **42**（t387 复查样本）。详见 tooling §6.2。

### 1b 今晚真实增量（诚实口径）

- **可精确归因的今晚增量 = 8 只**：盲扫（check-one 实证）6 只 —— 0x00116F68、0x00105A28、0x001B4728、0x001C3DC8、0x00161A10、0x00186370；near3 修复（ndiff 1–3）2 只 —— 0x0019B5B0、0x00131578。来源 `build/m26-tu/tonight-real.json`（该文件自记 `overrides_total 1529 / matched_total 1372`）。
- **族识别的 matched 数是累计值**（含今晚之前），不能当今晚增量汇报：wrapper-wide 316/345、thin-wrapper 22/30、getter_setter 12/12、const_return 11/11（详见 `docs/m26-night-summary.md` §2）。
- **假数据前科**：`rescan_slice` 的 58%/82% 不成立（池 = src 全量 2026，其中 1367 已 matched，报的 23+33 只零新增）；628 只待推清单不可信。真实池：未 matched + 有 src = 659，已扫 592，剩 67。

## 2 还在跑的是什么

- **批量主线：multi-call 形态、160–200 B 段**（captain 派单口径）。按 `next_batch` 采样池内前 100 个地址，
  shape **全部是 `multi-call`**（10 组 ×10；`--json` 输出 `Counter({'multi-call': 100})`）。
- 为什么挑它：t641 实测命中率 `multi-call 81.3%` > leaf 64.0% > wrapper 61.5% > single-call 57.1% > loopish 37.9% > struct-init 29.8%
  （常量注释在 `build/next_batch.py`）。
- 并行在推的三条尾巴：空桩（placeholder）转正、wrapper 阶梯收尾、ee29 白名单 promote。

### 2b 派单提示：两个非墙 flag（t780）

| flag | 判据 | 全库 / 池内 | 处置 |
| --- | --- | --- | --- |
| `guardmsg` | 函数内有 `beq $zero,$zero`（统一跳公共消息块）+ ≥2 个守卫分支 + 有 `lui` 落在 `0x0020–0x0027` 消息段 | **524 / 42** | **不进 HARD**；`next_batch` 把它降权到 shape rank **3.5**（multi-call 之后、struct-init 之前），`--demote-guardmsg` 默认开 |
| `needs_sregs` | 目标 prologue 保存 callee-saved（s0–s7/fp）**≥3 个** | **1055 / 96** | **不进 HARD**；纯提示，写进派单卡 |

- **`guardmsg` 含义**：能写，但 GCC 会给每段守卫生成**独立调用**；要逼它复用同一个消息块（公共 label + 一处打日志），而不是每段各打一次。
- **`needs_sregs` 含义**：目标体里有 N 个值跨调用存活；C 写得太简单会被 GCC 优化掉。根因实例：0x001BA1D8（帧 -0x10 vs 目标 -0x30）、0x001BF700（`sd s1` vs 目标 `sd s2`）。
- **派单卡固定一句**：「目标保存 s0–sN，体里必须让 N 个值跨调用存活。」
- 计数来源：`build/m26-precheck.json` 的 `by_flag` / `pool_by_flag`（probe 池 267）；两类都**不计入** §3 的 12 类墙。

### 2c 派单前自检（t1005，必跑）

- **命令**：`python build/check_dispatch.py --addrs 0x…` 或 `--file build/m26-families/clean-232.json`。
- **判定顺序**：`MATCHED` → `LOCKED` → `dispatched-before` → `has-src` → `clean`（**前两条硬拒绝**）。
- **铁律**：派单前必须跑，**末行 `0 must NOT be dispatched`** 才不会白跑 —— verifier 曾因从旧快照取清单白跑 6 只。
- **清单来源**：所有派单都从 `build/m26-families/clean-232.json`（**每次重新生成、不用缓存**）取，取完先过 check_dispatch。

## 3 已确认的 12 类墙（主表；完整 **22 条编号墙**见 walls §0）

> 本节只列 12 类主墙；walls §0 的 0a/0b/0c/0d 另有 10 条编号墙（含 t984 的 matorder_wall）。

| # | 墙 | 一行判据 | 计数 |
| --- | --- | --- | --- |
| 1 | frame16 | 帧 ≥0x30 且 ≥3 个 `sd($sp)` 偏移落在 **16 字节步长**（仅 ≥97B 成立） | 160 |
| 2 | smallgap | 帧 ==0x20 且 `s0@0` / `ra@0x10`（中间 8 B 空槽） | 215 |
| 3 | VU | `lqc2/sqc2/vftoi4/COP2`，或地址落在 `0x001E4000–0x001E4FFF` | 18 |
| 4 | sym | `D_` 声明地址与 ROM 物化点差**非零的 0x10000 倍数** | 0（快照无命中；旧 3 条见 `build/m26-sym-mismatch.json`） |
| 5 | microcode | `lui` 常量 0x01E5（VU 程序指针；命中时同时计 `vu`） | 0 |
| 6 | gploop | gp 相对访问 + `bgez` + 大步长 `0xE650/0x9650` | 5 |
| 7 | jalr | `SPECIAL funct 9`（间接调用/跳转） | 183 |
| 8 | varargs | ≥6 个 `a0–a3/t0–t3` 存栈，或 `daddu/addiu a2/a3,sp,X`（传栈缓冲指针） | 245 |
| 9 | gptable_big | `lui at` + `addu at,at,rN` + 取址偏移 `abs(off) ≥ 0x4000`（0x40000 级大表） | 5 |
| 10 | unaligned | `ldl/ldr/sdl/sdr` 或 `lwl/lwr/swl/swr`（非对齐访存） | 216 |
| 11 | privileged | `mfc0`（COP0）或 `sync` | 1 |
| 12 | hwreg | `lui X,0x1000` 硬件寄存器窗口（常配 `ori 0x2010`、被 `bltz` 轮询） | 85 |

- 计数来源：`build/m26-precheck.json`（21:25 快照）的 `by_flag`；另有 3 个辅助 flag：`bnel 1068 / mult 300 / fp 155`。
- 判据定义在 `build/precheck.py` 的 `flags_of()`，派单过滤在 `build/next_batch.py` 的 `HARD` 集合 —— **两处要一起改**。

### 3b 代码生成层墙（3 类，源码层无杠杆）

| 类 | 一行判据 | 去处 |
| --- | --- | --- |
| 地址物化（%hi/%lo） | 两条 `lui/addiu` 拼回**同地址**，只是拆分点或进位不同 | walls §6；先 ee29 再判 |
| 对齐 nop | 尾部 padding / 手写 nop（core < size）；core-only 门见 playbook §10 | walls §10；promote 时同步 size |
| liveness / 块调度 | 相邻指令次序（循环尾先存后减、恰好 4 词差）、**switch 空分支被合并** | walls §8/§9；等后处理按 offset 表改 |

## 4 今天验证的 11 条高频手法

| # | 手法（一句） | playbook | 证据 |
| --- | --- | --- | --- |
| 1 | 中间指针别落具名局部：展开成内联表达式、两处各自重读 | §21 | 0x0011AA88 族 **5/5** |
| 2 | 空桩/占位文件直接覆盖重写（编出 8 B `jr ra` 的不算候选） | §24 | t515 **10 只 5 中** |
| 3 | thin wrapper 就写 `void f(void){ FUN_x(); }`（`ld ra` 后紧跟 `j`） | §25 | 族 **20/23** |
| 4 | wrapper 阶梯：一符号多段，每段一个函数写进同一 .c | §27 | 0x001B2500 段 **20/20 符号** |
| 5 | 6 参骨架：s0–s5 全量转发 + 中间结果落 `r` + 末条无参尾调 | §26 | **5/6 一次过** |
| 6 | 错误优先守卫：空指针/错误分支写最前面并提前 return | §1 | 0x001B8F30 族 |
| 7 | 三段式：前两条可包 `do{}while(0)` 保 `jal`，末条裸写尾调 | §3/§17 | 0x001B03D8 等 |
| 8 | 有类型指针改用下标 `q[3]`（或 `(char *)q + 0xC`），别写 `q + 0xC` | §22 | 0x00180C60 族 **5/5** |
| 9 | 全局访问形态由**声明**决定：要 gp 相对声明 `int`，要绝对地址声明 `char[]` | §23/§28 | 0x0010C1F0（-G8） |
| 10 | 0x001E/0x001F/0x0020/0x0021 片区先 ee29 重编一次**再判墙** | §13 | 33 只直接 MATCH |
| 11 | thin-wrapper 批：按 §25 指纹扫 + 空桩/多段符号补齐 | §25/§27 | 族 **21/30 命中**（t1025 批，cracker 报告） |

## 5 下一步三个建议（按 ROI）

1. **继续 multi-call 160–200 B 批**（81.3% 最高的一段）：`next_batch --members 5 --per 4` 派完 → `_promote.py` → `build.py check`，别攒批。
2. **清空桩 + 回收 near-miss B 类**（§24/§29）：空桩先反汇编确认再覆盖，命中率分母才是真的；B 类按卡片直接补。
3. **把「后处理补丁」立成独立任务**：先把 33 条 ee29 白名单 promote 掉，再对对齐 nop / %hi 拆分 / 4 词调度做一次离线改写试点（walls §6/§9/§10）。

## 6 交接注意

- 数字会变：本页是**滚动快照**（最近更新 2026-11-29 15:35 现测）；引用必须带来源文件与它的 `generated` 时间。
- 口径改动先改 `docs/m26-tooling.md` §6，再同步 `docs/m26-walls.md` 抬头，最后才动本页。
- 单条判定成本：check-one 一条约 10–20 s；§3 的墙类候选**不要重派**（`precheck` 的 hard flag 已默认过滤）。