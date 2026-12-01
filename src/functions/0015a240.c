// FUNCTION: SLPM 0x0015A240  size 24  core 24
// thin wrapper：尾调 FUN_00157b28，第 6 参（t1）= D_00270C78（GP-0x6D78）。
extern int D_00270C78;
extern void FUN_00157b28(char *a0, int a1, int a2, int a3, int a4, int a5);

void FUN_0015a240(char *a0, int a1, int a2, int a3, int a4)
{
    FUN_00157b28(a0, a1, a2, a3, a4, D_00270C78);
}
