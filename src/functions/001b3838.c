// FUNCTION: SLPM 0x001B3838  size 168  core 168
extern void FUN_001ce988(void);
extern void FUN_001b38e0(int a0);
extern void FUN_001ce9a0(void);
extern void FUN_001b3788(int a0);
extern void FUN_001b2d58(int a0);
extern void FUN_001b3a30(int a0);

void FUN_001b3838(int a0)
{
    if (*(int *)(a0 + 0xA0) > 0) {
        FUN_001ce988();
        FUN_001b38e0(a0);
        FUN_001ce9a0();
    }
    if (*(signed char *)(a0 + 1) == 2)
        FUN_001b3788(a0);
    else if (*(signed char *)(a0 + 1) == 1)
        FUN_001b2d58(a0);
    if (*(int *)(a0 + 0xA4) > 0) {
        FUN_001ce988();
        FUN_001b3a30(a0);
        FUN_001ce9a0();
    }
}
