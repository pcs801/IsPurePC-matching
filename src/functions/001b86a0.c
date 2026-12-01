// FUNCTION: SLPM 0x001B86A0  size 112  core 108  (null guard + vtable call + limit compare)
extern char D_00266298[];
extern void FUN_001cf618(char *a0);
int FUN_001b86a0(char *a0)
{
    int (*f)(int, int);
    int v;
    int r;
    if (a0 == 0) {
        FUN_001cf618(D_00266298);
        r = -1;
    } else if (*(int *)(a0 + 0x14) == 0) {
        r = 0;
    } else {
        f = *(int (**)(int, int))((char *)*(int **)(a0 + 0x14) + 0x24);
        v = f(*(int *)(a0 + 0x14), 1);
        r = v >= (*(short *)(a0 + 0x3E) << 11);
    }
    return r;
}
