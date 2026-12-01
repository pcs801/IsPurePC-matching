extern int FUN_1ce988(void);
extern int FUN_1fbb84(int a0, int a1, int a2);
extern int FUN_1ce9a0(void);

void FUN_001cbdb8(int s0)
{
    if (s0 == 0)
        return;
    FUN_1ce988();
    FUN_1fbb84(s0, 0, 0x30);
    FUN_1ce9a0();
}

int FUN_001cbe08(int a0)
{
    return *(signed char *)(a0 + 1);
}
