// FUNCTION: SLPM 0x001B2170  size 128  core 128
extern int D_0022E92C;
extern int FUN_001b2240(int a0, int a1);
extern int FUN_001cfa78(int a0);
extern void FUN_001b11b8(int a0);

int FUN_001b2170(int a0, int a1)
{
    int r = 1;
    int v = FUN_001b2240(a0, a1);

    FUN_001cfa78(v);
    D_0022E92C = a0;
    if (a0 == 1)
        return r;
    if (a0 != 0 && a0 != 2)
        return 0;
    FUN_001b11b8(a1);
    return r;
}
