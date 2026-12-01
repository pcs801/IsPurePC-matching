extern char D_0026A098[];
extern char D_0026A0A0[];
extern int FUN_001fba40(int a0, char *a1, int a2);

int FUN_001ce868(int a0)
{
    if (FUN_001fba40(a0, D_0026A098, 4) == 0)
        return FUN_001fba40(a0 + 8, D_0026A0A0, 4) == 0;
    return 0;
}
