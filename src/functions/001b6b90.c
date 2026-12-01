extern char D_00226360[];
extern int FUN_1b6990(char *a0);

void FUN_001b6b90(void)
{
    char *p;
    int i;

    p = D_00226360;
    for (i = 15; i >= 0; i--) {
        if (*(signed char *)p == 1)
            FUN_1b6990(p);
        p += 200;
    }
}
