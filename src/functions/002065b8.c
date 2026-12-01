// FUNCTION: SLPM 0x002065B8  size 104  core 104
extern int FUN_0020f130(void);
extern int FUN_00205700(int a0);
extern int FUN_0020f180(void);

int FUN_002065b8(int a0)
{
    unsigned int sr;
    int r;

    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    sr &= 0x10000u;
    if (sr)
        FUN_0020f130();
    r = FUN_00205700(a0);
    __asm__ volatile("sync");
    if (sr)
        FUN_0020f180();
    return r;
}
