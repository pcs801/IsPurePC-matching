// FUNCTION: SLPM 0x00206C58  size 40  core 40
extern void FUN_002059d0(int a0);

int FUN_00206c58(int a0, int a1, int a2, int a3)
{
    FUN_002059d0(a3);
    __asm__ volatile("sync");
    __asm__ volatile("ei");
    return 0;
}
