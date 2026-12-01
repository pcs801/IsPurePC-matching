extern int FUN_1c7ac0(int a0, int a1, int a2);
extern int FUN_1c86c8(int a0, int a1, int a2);
extern int FUN_1c7ad8(void);

int FUN_001c8670(int a0, int a1, int a2)
{
    int r;

    FUN_1c7ac0(a0, a1, a2);
    r = FUN_1c86c8(a0, a1, a2);
    FUN_1c7ad8();
    return r;
}
