// FUNCTION: SLPM 0x001B5C88  size 32  core 32  (two functions in one symbol)
extern void FUN_001ce9c0(void);

void FUN_001b5c88(void)
{
    FUN_001ce9c0();
}

int FUN_001b5ca0(char *a0)
{
    return *(signed char *)(a0 + 0x4D);
}
