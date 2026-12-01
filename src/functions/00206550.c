// FUNCTION: SLPM 0x00206550  size 104  core 104
extern int FUN_0020f130(void);
extern int FUN_00205710(int a0);
extern int FUN_0020f180(void);

int FUN_00206550(int a0)
{
    unsigned int sr;
    int r;

    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    sr &= 0x10000u;
    if (sr)
        FUN_0020f130();
    r = FUN_00205710(a0);
    __asm__ volatile("sync");
    if (sr)
        FUN_0020f180();
    return r;
}
