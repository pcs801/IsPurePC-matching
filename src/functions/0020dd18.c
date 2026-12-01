// FUNCTION: SLPM 0x0020DD18  size 120  core 120  (MISS 124/120，26 词：同上，另失败返回 -1)
extern int D_002566EC;
extern char D_870200[];
extern char D_870280[];
extern char D_870240[];
extern int FUN_00209838(int a0, int a1, int a2, int a3, int t0, int t1, int t2, int t3, int stk);

int FUN_0020dd18(int a0)
{
    if (D_002566EC < 0)
        return 0;
    *(int *)D_870280 = a0;
    if (FUN_00209838((int)D_870200, 2, 0, (int)D_870280, 4, (int)D_870240, 4, 0, 0) < 0)
        return -1;
    return *(int *)D_870240;
}
