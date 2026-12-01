// FUNCTION: SLPM 0x001E0E60  size 64  core 64
extern void FUN_001e0f50(char *p);

void FUN_001e0e60(char *p)
{
    FUN_001e0f50(p);
    *(long long *)(p + 0x30) = 0;
    *(long long *)(p + 0x40) = 0x810000807F;
    *(long long *)(p + 0x50) = 0;
}
