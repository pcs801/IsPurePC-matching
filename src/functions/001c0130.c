// FUNCTION: SLPM 0x001C0130  size 120  core 120
extern int D_0023061C;
extern char D_00230620[];
extern void FUN_001bfe48(char *p);

void FUN_001c0130(void)
{
    char *p;
    int i;
    int want;

    if (--D_0023061C != 0)
        return;
    p = D_00230620;
    want = 1;
    i = 0xF;
    do {
        if (*(signed char *)p == want)
            FUN_001bfe48(p);
        p += 0x44;
    } while (--i >= 0);
}
