// FUNCTION: SLPM 0x001BF5A8  size 48  core 48  (MISS 44/48，11 词：两函数顺序与寄存器)
// F1：old = D_002305D4；D_002305D0 = old；D_002305D4 = a0。F2：返回 D_002305D4。
// 差因：ROM 先用 lui v1,%hi(D_002305D4) 再 lui v0,%hi(D_002305D0)，GCC 把两个符号的次序对调（w0）；后续寄存器连带错 11 词。
extern int D_002305D0;
extern int D_002305D4;

void FUN_001bf5a8(int a0)
{
    int old = D_002305D4;

    D_002305D0 = old;
    D_002305D4 = a0;
}

int FUN_001bf5c8(void)
{
    return D_002305D4;
}
