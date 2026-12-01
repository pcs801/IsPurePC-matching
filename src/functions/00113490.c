// FUNCTION: SLPM 0x00113490
extern int D_0026FEDC;
extern char D_01B7E430[];
extern void FUN_00112bf8(char *a0);

int FUN_00113490(void)
{
    if (D_0026FEDC)
    {
        FUN_00112bf8(D_01B7E430);
        D_0026FEDC = 0;
    }
    __asm__ volatile("sync\n\tei");
    return 0;
}
