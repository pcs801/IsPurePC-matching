// FUNCTION: SLPM 0x001C7438  size 168  core 164
extern int D_00238870;
extern int D_00238868;
extern char D_0023ACC8[];
extern void FUN_001c7a28(void);
extern void FUN_001c7278(char *p);
extern void FUN_001c7a40(void);
extern void FUN_001d2770(void);
extern void FUN_001ca9a0(void);

void FUN_001c7438(void)
{
    char *p;
    int i;
    int want;

    if (D_00238870 != 1 || D_00238868 > 0) {
        FUN_001c7a28();
        p = D_0023ACC8;
        want = 1;
        i = 0xF;
        do {
            if (*(signed char *)p == want)
                FUN_001c7278(p);
            p += 0x64;
        } while (--i >= 0);
        FUN_001c7a40();
        FUN_001d2770();
        FUN_001ca9a0();
    }
}
