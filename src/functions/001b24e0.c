// FUNCTION: SLPM 0x001B24E0  size 56  core 56
extern int FUN_001ca6a8(int a0, int a1);

int FUN_001b24e0(int a0, int a1)
{
    return (unsigned int)FUN_001ca6a8(*(int *)(*(int *)(*(int *)(a0 + 0xC) + (a1 << 2) + 8) + 4), 0) >> 1;
}
