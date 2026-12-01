// FUNCTION: SLPM 0x0011A678  size 168  core 168  (MISS 4 词：s[1] 读入寄存器 v0/v1 + 尾部 nop)
// gp：base = GP-0x6D44（0x00270CAC）。索引表 *(base+0x3553C) 取值 i，字符表取 *(signed char*)(base+i*24568+0x35555)。
// 语义：FUN_00122eb0(s[1])；若表字符 != s[1] 则 FUN_001241f8(s[1]+1)；再把 p[0x11] 指针前移 4 并 FUN_00117dc0(p)，返回 0。
// 差：ROM 第二次 lbu 落到 v1、我们落 v0（连带 beq/addiu 的寄存器）；尾部还差 1 个对齐 nop。
extern char *D_00270CAC;
extern void FUN_00122eb0(int a0);
extern void FUN_001241f8(int a0);
extern void FUN_00117dc0(int a0);

int FUN_0011a678(int a0)
{
    char *base = D_00270CAC;
    int i = *(int *)(base + 0x3553C);
    unsigned char *s = *(unsigned char **)(*(int *)(a0 + 0x44) + 8);
    signed char c = *(signed char *)(base + i * 24568 + 0x35555);
    int v;

    FUN_00122eb0(s[1]);
    if (c != s[1])
        FUN_001241f8(s[1] + 1);
    v = *(int *)(a0 + 0x44);
    *(int *)(v + 8) = *(int *)(v + 8) + 4;
    FUN_00117dc0(a0);
    return 0;
}
