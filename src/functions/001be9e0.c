extern int D_002305E4;
extern int D_002305E8;
extern int D_002305EC;
extern int FUN_1bf5a8(int a0);
extern int FUN_1f5c70(void);

void FUN_001be9e0(void)
{
    D_002305E8 = 1;
    FUN_1bf5a8(0x2600);
    D_002305E4 = FUN_1f5c70();
    FUN_1bf5a8(0x2601);
    D_002305E8 = 0;
}

int FUN_001bea38(void)
{
    return D_002305EC;
}
