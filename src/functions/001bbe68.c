// FUNCTION: SLPM 0x001BBE68  size 96  core 96  (vtable call via +0x24, threshold guard)
extern int FUN_001d0db0(int a0);
extern int FUN_001d0f58(int a0);
void FUN_001bbe68(char *a0)
{
    int (*f)(int, int);
    int *p;
    int r;
    p = *(int **)(a0 + 0x10);
    f = *(int (**)(int, int))((char *)*p + 0x24);
    r = f(*(int *)(a0 + 0x10), 1);
    if (r >= 0x24) {
        FUN_001d0db0(*(int *)a0);
        FUN_001d0f58(*(int *)a0);
        *(signed char *)(a0 + 0xB) = 1;
        *(signed char *)(a0 + 9) = 2;
    }
}
