// FUNCTION: SLPM 0x001BCE20  size 104  core 104
extern void FUN_001bc358(char *msg);
extern char D_00266A78[];
extern char D_00266A98[];

int FUN_001bce20(int *p)
{
    int r;
    int (*f)(int);

    if (p == 0) {
        FUN_001bc358(D_00266A78);
        return 0;
    }
    f = *(int (**)(int))((char *)*(int **)p + 0x18);
    if (f != 0) {
        r = f(*(int *)((char *)p + 4));
    } else {
        r = 0;
        FUN_001bc358(D_00266A98);
    }
    return r;
}
