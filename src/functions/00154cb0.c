// FUNCTION: SLPM 0x00154CB0  size 112  core 108  (two functions in one symbol)
extern int D_00270BCC;
extern int D_00270C54;
extern char D_00217380[];
extern void FUN_0019daf8(void *a0, int a1, int a2, int a3);
extern int FUN_0014dea0(int a0);

void FUN_00154cb0(int a0, int a1)
{
    D_00270BCC = a0;
    *(int *)(a0 + 8) = 0;
    FUN_0019daf8(D_00217380, a0, a1, 2);
}

void FUN_00154ce8(int a0)
{
    char *p;
    int v = 1;

    p = *(char **)(a0 + 0x44);
    D_00270BCC = (int)p;
    *(int *)(p + 8) = v;
    if (FUN_0014dea0(a0) != 0) {
        v = 3;
        D_00270C54 = v;
    }
}
