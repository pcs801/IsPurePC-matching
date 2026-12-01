// FUNCTION: SLPM 0x0015A258  size 72  core 72  (strlen + 6-arg tail call)
extern int D_00270C78;
extern int FUN_001fc9d4(char *a0);
extern void FUN_00157b28(char *a0, int a1, int a2, int a3, int a4, int a5);
void FUN_0015a258(char *a0, int a1)
{
    int n;
    n = FUN_001fc9d4(a0);
    FUN_00157b28(a0, n, a1, -1, 0, D_00270C78);
}
