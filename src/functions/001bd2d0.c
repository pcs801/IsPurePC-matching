// FUNCTION: SLPM 0x001BD2D0  size 88  core 88  (null guard + vtable call at +0x60)
extern char D_00266D08[];
extern int FUN_001bc358(char *a0);
int FUN_001bd2d0(int *a0)
{
    int (*f)(int, int, int, int);
    int r;
    if (a0 == 0) {
        FUN_001bc358(D_00266D08);
        return 0;
    }
    f = *(int (**)(int, int, int, int))((char *)*(int **)a0 + 0x60);
    r = 1;
    if (f != 0)
        r = f(*(int *)((char *)a0 + 4), 0x191, 0, 0);
    return r;
}
