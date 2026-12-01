extern int D_0022704C;
extern int D_00227108;
extern int FUN_001b0cc8(void);
extern int FUN_001cbb78(void);
extern int FUN_001b1b08(void);
extern int FUN_001b2110(void);
extern int FUN_001cbba8(void);
extern int FUN_001b8810(void);
extern int FUN_001af828(void);

void FUN_001b1c10(void)
{
    int one;

    one = 1;
    *(int *)0x0022704C = one;
    FUN_001b0cc8();
}

void FUN_001b1c38(void)
{
    FUN_001cbb78();
    FUN_001b1b08();
    FUN_001b2110();
    FUN_001b1c10();
    FUN_001cbba8();
}

void FUN_001b1c70(void)
{
    FUN_001b1c38();
}

int FUN_001b1c88(void)
{
    if (D_00227108 != 0)
        return 0;
    D_00227108 = 1;
    FUN_001b8810();
    FUN_001af828();
    D_00227108 = 0;
    return 0;
}
