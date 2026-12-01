/* MATCHED g=0 - verified by cracker-1 (t832/t851/t861). DO NOT OVERWRITE. */
extern char D_00230620[];
extern void FUN_001c7ac0(void);
extern void FUN_001bfed0(char *p);
extern void FUN_001c7ad8(void);

void FUN_001c02b0(void)
{
    char *p;
    int i;

    FUN_001c7ac0();
    p = D_00230620;
    for (i = 15; i >= 0; i--) {
        if (*(signed char *)p == 1)
            FUN_001bfed0(p);
        p += 0x44;
    }
    FUN_001c7ad8();
}
