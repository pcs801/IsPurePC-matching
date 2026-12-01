// FUNCTION: SLPM 0x001D4770  size 64  core 64  (framed tail-dispatch on signed half at +0x9C)
extern int FUN_001d45c8(char *a0);
extern int FUN_001d4448(char *a0);
extern int FUN_001d42b0(char *a0);
int FUN_001d4770(char *a0)
{
    if (*(short *)(a0 + 0x9C) == 2)
        return FUN_001d45c8(a0);
    else if (*(short *)(a0 + 0x9C) == 1)
        return FUN_001d4448(a0);
    else
        return FUN_001d42b0(a0);
}
