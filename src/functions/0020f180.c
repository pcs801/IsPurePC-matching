// FUNCTION: SLPM 0x0020F180  size 24  core 24
// mfc0 v0,$12; lui v1,0x10000; and v0,v0,v1; ei; jr ra; sltu v0,zero,v0
int FUN_0020f180(void)
{
    unsigned int sr;

    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    sr &= 0x10000u;
    __asm__ volatile("ei");
    return (sr != 0);
}
