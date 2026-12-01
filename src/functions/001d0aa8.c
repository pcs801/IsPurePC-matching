extern char D_00243C78[];
extern char D_026A198[];
extern void FUN_001d08b0(void);
extern void FUN_001d08f0(char *a0, int a1, char *a2, int a3, int t0);

int FUN_001d0aa8(char *a0, int a1, int a2)
{
    if (*(int *)D_00243C78 == 0)
        FUN_001d08b0();
    FUN_001d08f0(D_026A198, 6, a0, a1, a2);
    return 0;
}

int FUN_001d0b18(unsigned short *a0, unsigned short *a1, unsigned short *a2)
{
    *a0 = *a0 + *a1 * *a2;
    return 0;
}
