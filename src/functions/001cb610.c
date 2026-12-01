// FUNCTION: SLPM 0x001CB610  size 88  core 88
extern int D_0865BE0[];
extern void FUN_001cae08(void);
extern void FUN_001cae20(void);

void FUN_001cb610(int a0, int a1, int a2)
{
    int i;

    FUN_001cae08();
    i = a0 * 2;
    D_0865BE0[i] = a1;
    D_0865BE0[i + 1] = a2;
    FUN_001cae20();
}
