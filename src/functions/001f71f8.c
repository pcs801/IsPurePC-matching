// FUNCTION: SLPM 0x001F71F8  size 104  core 104
extern int FUN_001f7140(int a0);

void FUN_001f71f8(char *a0)
{
    *(signed char *)(a0 + 7) = FUN_001f7140(*(unsigned char *)(a0 + 7));
    *(signed char *)(a0 + 6) = FUN_001f7140(*(unsigned char *)(a0 + 6));
    *(signed char *)(a0 + 5) = FUN_001f7140(*(unsigned char *)(a0 + 5));
    *(signed char *)(a0 + 3) = FUN_001f7140(*(unsigned char *)(a0 + 3));
    *(signed char *)(a0 + 2) = FUN_001f7140(*(unsigned char *)(a0 + 2));
    *(signed char *)(a0 + 1) = FUN_001f7140(*(unsigned char *)(a0 + 1));
}
