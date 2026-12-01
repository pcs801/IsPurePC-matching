// FUNCTION: SLPM 0x00209140  (6 词残差：除数的寄存器 v0 vs v1)
int FUN_00209140(char *a0)
{
    int idx = *(int *)(a0 + 0x24);
    int n = *(int *)(a0 + 0x18);
    int r = idx % n;
    int base;
    base = *(int *)(a0 + 0x14);
    *(int *)(a0 + 0x24) = r + 1;
    return base + (r << 6);
}
