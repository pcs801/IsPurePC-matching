// FUNCTION: SLPM 0x001C1FD8  size 144  core 140  (two functions in one symbol)
extern int D_002320D4;
extern char D_00232140[];
extern int D_002320CC;
extern int D_002320D0;
extern int FUN_001cbaa0(void *a0);
extern void FUN_001c1f10(char *p);

void FUN_001c1fd8(void)
{
    char *p;
    int i;
    int want;

    if (FUN_001cbaa0(&D_002320D4) != 0) {
        p = D_00232140;
        want = 1;
        i = 0xC;
        do {
            if (*(signed char *)p == want)
                FUN_001c1f10(p);
            p += 0x30;
        } while (--i >= 0);
        D_002320D4 = 0;
    }
}

void FUN_001c2054(int a0, int a1)
{
    D_002320CC = a0;
    D_002320D0 = a1;
}
