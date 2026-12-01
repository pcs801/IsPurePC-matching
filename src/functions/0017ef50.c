// FUNCTION: SLPM 0x0017EF50  size 48  core 48
// FUN_0017f3f0(0x280, 0x1E0); FUN_0017e488(); then a tail sibcall FUN_0017f548(D_08604D0)
extern char D_08604D0[];
extern void FUN_0017f3f0(int a0, int a1);
extern void FUN_0017e488(void);
extern void FUN_0017f548(char *a0);

void FUN_0017ef50(void)
{
    FUN_0017f3f0(0x280, 0x1E0);
    FUN_0017e488();
    FUN_0017f548(D_08604D0);
}
