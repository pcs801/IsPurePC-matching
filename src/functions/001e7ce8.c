// FUNCTION: SLPM 0x001E7CE8  size 96  core 96
extern char D_00866440[];
extern char D_008664C0[];
extern char D_00867A00[];
extern char D_0026D8C8[];
extern int FUN_00209838(void *a0, int a1, int a2, void *a3, int t0, void *t1, int t2, void *t3, int sp0);
extern void FUN_00208450(void *a0);

int FUN_001e7ce8(void)
{
    if (FUN_00209838(D_00866440, 53, 0, D_008664C0, 48, D_00867A00, 4, (void *)0x1E7278, 0) == 0)
        return *(int *)D_00867A00;
    FUN_00208450(D_0026D8C8);
    return -91;
}
