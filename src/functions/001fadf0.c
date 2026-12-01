// FUNCTION: SLPM 0x001FADF0  size 104  core 104
extern int D_002561B8;
extern void FUN_001fbc48(int a0);
extern int FUN_001fae58(int a0, int a1, int a2);
extern void FUN_001fbcc8(int a0);

int FUN_001fadf0(int a0, int a1)
{
    int r;

    FUN_001fbc48(D_002561B8);
    r = FUN_001fae58(D_002561B8, a0, a1);
    FUN_001fbcc8(D_002561B8);
    return r;
}
