/* MATCHED g=0 - verified by cracker-1 (t832/t851/t861). DO NOT OVERWRITE. */
extern char D_00243028[];
extern void FUN_001ce988(void);
extern void FUN_001ae9b8(char *p);
extern void FUN_001ce9a0(void);

void FUN_001aeaa8(void)
{
    char *p;
    int i;

    FUN_001ce988();
    p = D_00243028;
    for (i = 15; i >= 0; i--) {
        if (*(signed char *)p == 1)
            FUN_001ae9b8(p);
        p += 0x34;
    }
    FUN_001ce9a0();
}
