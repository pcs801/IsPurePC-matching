extern char D_002450E8[];
extern int FUN_00205d40(int a0);
extern int FUN_001d2400(char *a0);
extern int FUN_001c02b0(void);

void FUN_001d2770(void)
{
    int i;

    for (i = 0; i < 32; i++) {
        if (*(signed char *)(D_002450E8 + i * 64 + 1) == 1 && *(signed char *)(D_002450E8 + i * 64 + 2) == 1) {
            if (FUN_00205d40(*(int *)(D_002450E8 + i * 64 + 0x2C)) < 0)
                return;
        }
    }
    for (i = 31; i >= 0; i--) {
        if (*(signed char *)(D_002450E8 + i * 64) == 1)
            FUN_001d2400(D_002450E8 + i * 64);
    }
    FUN_001c02b0();
}
