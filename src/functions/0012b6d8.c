// FUNCTION: SLPM 0x0012B6D8  size 128  core 128  (two functions in one symbol)
extern char *D_00270CAC;
void FUN_0012b6d8(int a0, int a1)
{
    char *p;
    p = D_00270CAC + (0x3DF60 + a0 * 264);
    *(signed char *)(p + 0x10) = a1;
    *(int *)(D_00270CAC + (0x3DF60 + a0 * 264) + 0x14) = 0;
    *(int *)(D_00270CAC + (0x3DF60 + a0 * 264) + 0x18) = 0;
}
void FUN_0012b718(int a0)
{
    char *p;
    p = D_00270CAC + (0x3DF70 + a0 * 264);
    *(signed char *)(p + 0xC) = 0;
    *(int *)(D_00270CAC + (0x3DF70 + a0 * 264) + 0x10) = 0;
    *(int *)(D_00270CAC + (0x3DF70 + a0 * 264) + 0x14) = 0;
}
