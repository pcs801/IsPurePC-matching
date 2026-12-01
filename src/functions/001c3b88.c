extern int FUN_1c46a0(int a0, int a1, int a2, int a3, int a4);
extern int FUN_1c3c00(int a0, int a1, int a2, int a3, int a4);
extern int FUN_1c46a8(void);

int FUN_001c3b88(int a0, int a1, int a2, int a3, int a4)
{
    int r;

    FUN_1c46a0(a0, a1, a2, a3, a4);
    r = FUN_1c3c00(a0, a1, a2, a3, a4);
    FUN_1c46a8();
    return r;
}
