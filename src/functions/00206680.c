// FUNCTION: SLPM 0x00206680  size 32  core 32
extern void FUN_00205770(void);

void FUN_00206680(void)
{
    FUN_00205770();
    __asm__ volatile("sync");
}
