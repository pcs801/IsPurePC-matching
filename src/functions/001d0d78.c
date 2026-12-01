// FUNCTION: SLPM 0x001D0D78  size 56  core 56
extern void FUN_001d0cb0(char *a0);

void FUN_001d0d78(char *a0, int a1)
{
    FUN_001d0cb0(a0);
    *(int *)(a0 + 0x1AC) = a1;
}
