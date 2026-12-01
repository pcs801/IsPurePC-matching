extern char D_00232758[];
extern int FUN_1c4be0(char *a0);

void FUN_001c4000(void)
{
    char *p;
    int i;

    p = D_00232758;
    for (i = 31; i >= 0; i--) {
        if (*(signed char *)p == 1)
            FUN_1c4be0(p);
        p += 568;
    }
}
