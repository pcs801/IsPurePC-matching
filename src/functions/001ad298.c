// FUNCTION: SLPM 0x001AD298  size 128  core 128  (state check + conditional call + flag + tail)
extern int D_00243898;
extern int D_0024389C;
extern int D_002438A0;
extern int FUN_001af070(int a0);
extern void FUN_001ae7c8(int a0);
extern void FUN_001ad230(void);
void FUN_001ad298(void)
{
    if (D_00243898 == 0)
        return;
    if (D_0024389C < 0)
        return;
    if (FUN_001af070(D_00243898) != 1)
        FUN_001ae7c8(D_00243898);
    D_002438A0 = 1;
    FUN_001ad230();
}
