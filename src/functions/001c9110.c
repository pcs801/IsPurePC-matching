extern int FUN_001c7ac0(int a0, int a1, int a2, int a3);
extern int FUN_001c9178(int a0, int a1, int a2, int a3);
extern int FUN_001c7ad8(void);

int FUN_001c9110(int a0, int a1, int a2, int a3)
{
    int r;

    FUN_001c7ac0(a0, a1, a2, a3);
    r = FUN_001c9178(a0, a1, a2, a3);
    FUN_001c7ad8();
    return r;
}
