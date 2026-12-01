// FUNCTION: SLPM 0x001C04E0  size 144  core 140  (two functions in one symbol)
extern char D_00231240[];
extern char D_002312B0[];
extern int D_00231234;
extern int D_00231238;
extern int FUN_001cbaa0(void *a0);
extern void FUN_001c0418(void *a0);

void FUN_001c04e0(void)
{
    char *p;
    int i;
    int want;

    if (FUN_001cbaa0(D_00231240) == 0)
        return;
    p = D_002312B0;
    want = 1;
    i = 0x27;
    do {
        if (*(signed char *)p == want)
            FUN_001c0418(p);
        p += 0x48;
    } while (--i >= 0);
    *(int *)D_00231240 = 0;
}

void FUN_001c0558(int a0, int a1)
{
    D_00231234 = a0;
    D_00231238 = a1;
}
