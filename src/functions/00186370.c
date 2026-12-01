// FUNCTION: SLPM 0x00186370  size 112  core 112
// gp 修正（原文件缺整段）：ROM 除两次调用外还有尾调 FUN_00199ed8(p, 0x20, 0x12, D_00270CB8 + 0x111C0)，
//   其中 D_00270CB8 = 0x002779F0-0x6D38（gp 加载的指针值，必须用指针声明而不是数组）。
extern void FUN_0019b948(char *a0, int a1, int a2, int a3, int t0, int t1, int t2);
extern void FUN_0019bab0(char *a0, int a1, int a2, int a3, int t0);
extern void FUN_00199ed8(char *a0, int a1, int a2, int a3);
extern char *D_00270CB8;

void FUN_00186370(char *p)
{
    FUN_0019b948(p, 1, 1, 0, 0, 0x4A, 0x1D);
    FUN_0019bab0(p, 0, 0, 0x20, 0x12);
    FUN_00199ed8(p, 0x20, 0x12, D_00270CB8 + 0x111C0);
}
