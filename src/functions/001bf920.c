extern char D_00267880[];
extern int FUN_001bf690(int a0);
extern int FUN_0020af08(int a0);
extern int FUN_00208450(char *p, int v);
extern int FUN_001bf6c8(void);

int FUN_001bf920(int a0)
{
    int r;

    FUN_001bf690(a0);
    r = FUN_0020af08(a0);
    if (r < 0)
        FUN_00208450(D_00267880, r);
    FUN_001bf6c8();
    return r;
}
