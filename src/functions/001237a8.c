// FUNCTION: SLPM 0x001237A8  size 136  core 132
extern char *D_00270CB0;
extern int FUN_00125a58(int a0);
void FUN_001237a8(int a0)
{
    int i;
    *(signed char *)(D_00270CB0 + *(int *)D_00270CB0 * 24568 + 0x18) = a0;
    *(int *)(D_00270CB0 + *(int *)D_00270CB0 * 24568 + 0x2C) = 0;
    for (i = 0; i < 4; i++)
        FUN_00125a58(i);
}
