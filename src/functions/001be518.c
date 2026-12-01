// FUNCTION: SLPM 0x001BE518  size 96  core 92  (null guard + vtable call at +0x60, arg 0x12B)
extern char D_00267508[];
extern int FUN_001bc358(char *a0);
int FUN_001be518(int *a0)
{
    int (*f)(int, int, int, int);
    int r;
    r = 0;
    if (a0 == 0) {
        FUN_001bc358(D_00267508);
        return r;
    }
    f = *(int (**)(int, int, int, int))((char *)*(int **)a0 + 0x60);
    if (f != 0)
        r = f(*(int *)((char *)a0 + 4), 0x12B, 0, 0);
    return r;
}
