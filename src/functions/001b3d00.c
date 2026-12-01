// FUNCTION: SLPM 0x001B3D00  size 96  core 96  (accumulate delta into 0xA0 or 0xA4)
extern void FUN_001ce988(void);
extern void FUN_001ce9a0(void);
int FUN_001b3d00(char *a0, int a1)
{
    FUN_001ce988();
    if (a1 > 0)
        *(int *)(a0 + 0xA0) += a1;
    else
        *(int *)(a0 + 0xA4) -= a1;
    FUN_001ce9a0();
    return a1;
}
