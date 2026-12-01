// FUNCTION: SLPM 0x0012B658  size 128  core 128  (two functions in one symbol)
extern char *D_00270CAC;
void FUN_0012b658(int a0, int a1, int a2, int a3)
{
    char *p;
    p = D_00270CAC + (0x3DEF8 + a0 * 264);
    *(int *)(p + 0x38) = *(int *)(p + 0x20);
    *(int *)(p + 0x3C) = *(int *)(p + 0x24);
    *(int *)(p + 0x20) = a1;
    *(int *)(p + 0x24) = a2;
    *(int *)(p + 0x70) = a3;
    *(int *)(p + 0x74) = 0;
}
void FUN_0012b6a0(int a0, int *a1)
{
    char *p;
    p = (char *)(0x3DF10 + a0 * 264) + (int)D_00270CAC;
    a1[0] = *(int *)(p + 8);
    a1[1] = *(int *)(p + 0xC);
}
