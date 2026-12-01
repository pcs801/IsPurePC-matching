// FUNCTION: SLPM 0x0020F130  size 80  core 80
int FUN_0020f130(void)
{
    unsigned int sr;
    unsigned int was;

    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    sr &= 0x10000u;
    if (sr == 0)
        return 0;
    was = 1;
    do {
        __asm__ volatile("di");
        __asm__ volatile("sync.p");
        __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
        sr &= 0x10000u;
    } while (sr != 0);
    return was;
}
