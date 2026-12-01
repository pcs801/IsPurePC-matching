// FUNCTION: SLPM 0x0020DC28  size 112  core 112  (MISS 124/112，29 词：帧 0x20 vs 0x30 与寄存器分工)
// SIF/DMA 包装：D_002566EC < 0 返回 0；否则 *(int*)D_870280 = a0，
//   FUN_00209838(D_870200, 1, 0, D_870280, 4, D_870240, 4, 0, 0)（第 9 参挨在栈上），失败返回 0，成功返回 *(int*)D_870240。
extern int D_002566EC;
extern char D_870200[];
extern char D_870280[];
extern char D_870240[];
extern int FUN_00209838(int a0, int a1, int a2, int a3, int t0, int t1, int t2, int t3, int stk);

int FUN_0020dc28(int a0)
{
    if (D_002566EC < 0)
        return 0;
    *(int *)D_870280 = a0;
    if (FUN_00209838((int)D_870200, 1, 0, (int)D_870280, 4, (int)D_870240, 4, 0, 0) < 0)
        return 0;
    return *(int *)D_870240;
}
