// FUNCTION: SLPM 0x001238F8  size 72  core 72
extern char *D_00270CB0;

void FUN_001238f8(int a0, int a1)
{
    char *base;

    base = D_00270CB0;
    *(int *)(base + *(int *)base * 0x5FF8 + 0x5C) = a0;
    *(int *)(base + *(int *)base * 0x5FF8 + 0x60) = a1;
}
