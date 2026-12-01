// FUNCTION: SLPM 0x001B8540  size 64  core 64  (float wrapper around FUN_001b8580)
extern void FUN_001ce9b8(void);
extern float FUN_001b8580(char *a0);
extern void FUN_001ce9c0(void);
float FUN_001b8540(char *a0)
{
    float d;
    FUN_001ce9b8();
    d = FUN_001b8580(a0);
    FUN_001ce9c0();
    return d;
}
