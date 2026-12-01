// FUNCTION: SLPM 0x001C5548  size 168  core 168  (MISS 31 词：switch 二分形态不符)
// 语义：a0==0 返回 0；否则按 a1 分派：0xC9 → FUN_001c5488()；0xCB/0xCD → FUN_001c4ed8()；
//   0x12B → 保持 0；0x191 → 1；其它 0。
// 差：ROM 是 GCC 对稀疏 case 生成的二叉搜索（先比 0xCB → slti 0xCC → 0xC9 …），
//   我们写成 switch/分组后生成的比较顺序与分支数不同（148/168）。已试升序 case，仍不匹配。
extern int FUN_001c5488(void);
extern int FUN_001c4ed8(void);

int FUN_001c5548(int a0, int a1)
{
    int r = 0;

    if (a0 == 0)
        return 0;
    switch (a1) {
    case 0xC9:
        r = FUN_001c5488();
        break;
    case 0xCB:
    case 0xCD:
        r = FUN_001c4ed8();
        break;
    case 0x12B:
        break;
    case 0x191:
        r = 1;
        break;
    }
    return r;
}
