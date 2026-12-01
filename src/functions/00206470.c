// FUNCTION: SLPM 0x00206470  size 16  core 16
unsigned int FUN_00206470(void)
{
    unsigned int sr;

    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    return (sr ^ 0x1) & 0x1;
}
