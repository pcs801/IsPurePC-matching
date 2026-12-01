extern char D_00243028[];
extern int FUN_1ae158(char *a0);

void FUN_001ae248(void)
{
    char *p;
    int i;

    p = D_00243028;
    for (i = 15; i >= 0; i--) {
        if (*(signed char *)p == 1)
            FUN_1ae158(p);
        p += 52;
    }
}
