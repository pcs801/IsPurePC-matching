// FUNCTION: SLPM 0x001CB1D8  size 152  core 152
extern char D_00269640[];
extern void FUN_001cb0c8(char *a0, char *a1, int a2);
extern int FUN_001fc9d4(char *a0);
extern void FUN_001fcc38(char *a0, char *a1, int a2);

void FUN_001cb1d8(char *a0, char *a1, char *a2, int a3)
{
    int n;

    FUN_001cb0c8(a0, a2, a3);
    n = FUN_001fc9d4(a2);
    FUN_001fcc38(a2, D_00269640, a3 - n - 1);
    n = FUN_001fc9d4(a2);
    FUN_001cb0c8(a1, a2 + n, 4 - n);
}
