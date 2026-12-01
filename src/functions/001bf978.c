extern char D_002678A0[];
extern int FUN_001bf690(int a0);
extern int FUN_0020b2c0(int a0, int a1, int a2);
extern int FUN_00208450(char *p, int v);
extern int FUN_001bf6c8(void);

int FUN_001bf978(int a0, int a1, int a2)
{
    int r;

    FUN_001bf690(a0);
    r = FUN_0020b2c0(a0, a1, a2);
    if (r < 0)
        FUN_00208450(D_002678A0, r);
    FUN_001bf6c8();
    return r;
}
