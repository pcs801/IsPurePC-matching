// FUNCTION: SLPM 0x001B4728  size 64  core 64  (two calls + conditional byte copy + tail call)
extern void FUN_001b4a60(void);
extern void FUN_001b5c28(void);
extern void FUN_001b5c40(void);
void FUN_001b4728(char *a0)
{
    int v;
    FUN_001b4a60();
    FUN_001b5c28();
    v = *(signed char *)(a0 + 0x4D);
    if (v == 1)
        *(signed char *)(a0 + 0x4A) = v;
    *(signed char *)(a0 + 0x49) = 0;
    FUN_001b5c40();
}
