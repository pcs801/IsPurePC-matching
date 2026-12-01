// FUNCTION: SLPM 0x001AC460  size 40  core 40
extern void FUN_002059d0(void);

void FUN_001ac460(void)
{
    FUN_002059d0();
    __asm__ volatile("sync");
    __asm__ volatile("ei");
}
