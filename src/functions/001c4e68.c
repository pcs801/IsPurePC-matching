extern char D_00236ED0[];
extern int FUN_1c4e60(char *a0);

void FUN_001c4e68(void)
{
    char *p;
    int i;

    p = D_00236ED0;
    for (i = 39; i >= 0; i--) {
        if (*(signed char *)p != 0)
            FUN_1c4e60(p);
        p += 56;
    }
}

void FUN_001c4ec0(int a0)
{
    *(int *)0x00236E5C = a0;
}
