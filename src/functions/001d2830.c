// FUNCTION: SLPM 0x001D2830  size 128  core 128  (two functions in one symbol)
extern char D_0026A2E8[];
extern char D_0026A300[];
extern char D_002450E8[];
extern int D_002450E4;
extern void FUN_001b2390();
extern int FUN_001fbb84(void *a0, int a1, int a2);

void FUN_001d2830(void)
{
    FUN_001b2390(D_0026A2E8, D_002450E4);
    if (D_002450E4 == 0)
        FUN_001fbb84(D_002450E8, 0, 0x800);
    D_002450E4++;
    FUN_001b2390(D_0026A300);
}

void FUN_001d2898(void)
{
    D_002450E4--;
}
