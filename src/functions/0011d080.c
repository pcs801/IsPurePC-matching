// FUNCTION: SLPM 0x0011D080  size 104  core 104  (MISS 12 词：gp 载入被提到 prologue)
// gp 相对全局 0x00270CAC（= GP 0x002779F0 - 0x6D44）已正确复现；差在 ROM 把 lw a0,-0x6D44(gp)
// 排在帧建立之后（w4），ee-gcc 把它提到 w1；连带 3 个临时寄存器轮换。
extern char *D_00270CAC;
extern void FUN_0012d3d0(int a0, int a1, int a2);
extern void FUN_00117dc0(int a0);

int FUN_0011d080(int a0)
{
    int v = *(int *)(a0 + 0x44);
    unsigned char *s = *(unsigned char **)(v + 8);
    char *b = D_00270CAC;

    FUN_0012d3d0(s[1], *(unsigned short *)(b + 0xD51FA), *(int *)(b + 0xD5200));
    v = *(int *)(a0 + 0x44);
    *(int *)(v + 8) = *(int *)(v + 8) + 4;
    FUN_00117dc0(a0);
    return 0;
}
