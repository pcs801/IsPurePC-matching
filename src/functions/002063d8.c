// FUNCTION: SLPM 0x002063D8  size 152  core 152  (two functions in one symbol)
extern void FUN_0020f130(void);
extern void FUN_00206330(unsigned int a0, unsigned int a1);
extern void FUN_0020f180(void);

void FUN_002063d8(unsigned int a0, unsigned int a1)
{
    unsigned int sr;

    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    sr &= 0x10000u;
    if (sr)
        FUN_0020f130();
    FUN_00206330(a0 & 0xFFFFFFC0u, a1 & 0xFFFFFFC0u);
    if (sr)
        FUN_0020f180();
}

void func_00206458(unsigned int a0, unsigned int a1)
{
    FUN_00206330(a0 & 0xFFFFFFC0u, a1 & 0xFFFFFFC0u);
}
