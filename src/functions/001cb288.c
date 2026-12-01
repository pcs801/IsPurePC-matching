extern int FUN_001cae08(int a0, int a1, int a2, int a3);
extern int FUN_001cb2f0(int a0, int a1, int a2, int a3);
extern int FUN_001cae20(void);

int FUN_001cb288(int a0, int a1, int a2, int a3)
{
    int r;

    FUN_001cae08(a0, a1, a2, a3);
    r = FUN_001cb2f0(a0, a1, a2, a3);
    FUN_001cae20();
    return r;
}
