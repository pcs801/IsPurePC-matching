// FUNCTION: SLPM 0x001BCDB8  size 104  core 104
extern void FUN_001bc358(char *msg);
extern char D_00266A40[];
extern char D_00266A60[];

int FUN_001bcdb8(int *p)
{
    int r;
    int (*f)(int);

    if (p == 0) {
        FUN_001bc358(D_00266A40);
        return 0;
    }
    f = *(int (**)(int))((char *)*(int **)p + 0x1C);
    if (f != 0) {
        r = f(*(int *)((char *)p + 4));
    } else {
        r = 0;
        FUN_001bc358(D_00266A60);
    }
    return r;
}
