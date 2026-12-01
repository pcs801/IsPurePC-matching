extern int *D_00270CB0;

void FUN_001238b0(int a0, int a1)
{
    int *base = D_00270CB0;

    *(int *)((char *)base + base[0] * 24568 + 0x54) = a0;
    *(int *)((char *)base + base[0] * 24568 + 0x58) = a1;
}
