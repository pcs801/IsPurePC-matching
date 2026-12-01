extern char D_00241B78[];
extern int FUN_001cc248(char *a0);

void FUN_001cc270(void)
{
    char *p;
    int i;

    p = D_00241B78;
    for (i = 15; i >= 0; i--) {
        if (*(signed char *)p == 1)
            FUN_001cc248(p);
        p += 48;
    }
}

int FUN_001cc2d0(int a0)
{
    return *(int *)(a0 + 0x14);
}
