// FUNCTION: SLPM 0x00205E30  size 144  core 144  (C + inline asm sync; hardware flush/wait)
// BEST: 144/144, only 3 words differ (word9 beql vs ROM beq) - ee-gcc 2.96 branch-probability wall
extern int FUN_0020f130(void);
extern int FUN_0020f180(void);
void FUN_00205e30(void)
{
    int r;
    r = FUN_0020f130();
    *(volatile int *)0x1000F000 = 4;
    __asm__ volatile("sync");
    if (r)
        FUN_0020f180();
    while ((*(volatile int *)0x1000F000 & 4) == 0)
        ;
    r = FUN_0020f130();
    *(volatile int *)0x1000F000 = 4;
    __asm__ volatile("sync");
    if (r)
        FUN_0020f180();
}
