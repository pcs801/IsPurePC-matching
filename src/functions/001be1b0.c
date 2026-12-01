// FUNCTION: SLPM 0x001BE1B0  size 152  core 152
extern int FUN_001bc938(void);
extern int FUN_001be160(int a0);
extern void FUN_001fc8c0(char *a0, int a1);
extern void FUN_001fc2a8(int a0, char *a1, int a2, char *a3);
extern char D_8633E8[];
extern char D_002674B0[];

void FUN_001be1b0(int a0, int a1)
{
    int r;

    if (a0 == 0)
        a0 = FUN_001bc938();
    r = FUN_001be160(a0);
    if (r == 1) {
        FUN_001fc8c0(D_8633E8, a1);
        FUN_001fc2a8(a1, D_002674B0, a0, D_8633E8);
    }
}
