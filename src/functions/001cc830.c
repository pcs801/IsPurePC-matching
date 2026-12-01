extern int D_00241E9C;
extern void FUN_001cc638(void);
extern void FUN_001cc678(char *a0, int a1, int a2, int a3, int a4);
extern char D_0026A000[];

int FUN_001cc830(int a0, int a1, int a2)
{
    if (D_00241E9C == 0)
        FUN_001cc638();
    FUN_001cc678(D_0026A000, 6, a0, a1, a2);
    return 0;
}

int FUN_001cc8a0(unsigned short *a0, unsigned short *a1, unsigned short *a2)
{
    unsigned short y = *a0;
    unsigned short x = *a1;
    unsigned short z = *a2;

    *a0 = z + y * x;
    return 0;
}
