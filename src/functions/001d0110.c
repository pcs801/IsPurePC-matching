extern char D_002438B0[];
extern int D_00243C70;
extern void FUN_001d0018(char *p);

void FUN_001d0110(void)
{
    char *p = D_002438B0;
    int i;

    for (i = 15; i >= 0; i--) {
        if (*(int *)p == 1)
            FUN_001d0018(p);
        p += 0x3C;
    }
}

int FUN_001d0164(void)
{
    return D_00243C70 = D_00243C70 + 1;
}

int FUN_001d0190(void)
{
    return D_00243C70 = D_00243C70 - 1;
}
