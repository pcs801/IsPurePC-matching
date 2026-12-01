// FUNCTION: SLPM 0x0010F0C8  size 112  core 112  (MISS 24 词：gp 全局存储次序 + 结构体字段写序)
// 语义：D_00270AE0=a1；两个 gp 全局清零；r=FUN_001ad9c8()；p=(int*)D_00270AE0；
// r==0 → return 0；否则 p[0]=r、p[1..6]=0、FUN_001fc8c0(p+7, a0)、return 1。
// 差在 prologue 里三条 gp store 的次序与 p[1..6] 的写序（ROM 4,8,0x10,0xC,0x14,0x18）。
extern int D_00270AE0;
extern int D_0026FE6C;
extern int D_0026FE68;
extern int FUN_001ad9c8(void);
extern void FUN_001fc8c0(int *a0, int a1);

int FUN_0010f0c8(int a0, int a1)
{
    int *p;
    int r;

    D_00270AE0 = a1;
    D_0026FE6C = 0;
    D_0026FE68 = 0;
    r = FUN_001ad9c8();
    p = (int *)D_00270AE0;
    if (r == 0)
        return 0;
    p[0] = r;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    FUN_001fc8c0(p + 7, a0);
    return 1;
}
