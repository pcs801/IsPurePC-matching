// FUNCTION: SLPM 0x001B5AF8  size 96  core 92 (three functions in one symbol: +0 +0x20 +0x50)
extern int FUN_1b4868(int a0, int a1);
extern int FUN_1ce9b8(void);
extern void FUN_1b5b48(int a0);
extern int FUN_1ce9c0(void);
extern char D_0022F428[];

void FUN_001b5af8(int a0, int a1)
{
    *(int *)(a0 + 0xC) = a1;
    FUN_1b4868(a0, 0);
}

int FUN_001b5b18(int a0)
{
    FUN_1ce9b8();
    FUN_1b5b48(a0);
    return FUN_1ce9c0();
}

void FUN_001b5b48(int a0)
{
    *(int *)D_0022F428 = a0;
}
