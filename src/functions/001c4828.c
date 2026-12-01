// FUNCTION: SLPM 0x001C4828  size 192  core 192
extern int D_00232750;
extern char D_00232758[];
extern void FUN_001c3a50(void *a0);
extern void FUN_001fbb84(void *a0, int a1, int a2);
extern void FUN_001c47a0(void);
extern void FUN_001c46e0(int a0, int a1);

void FUN_001c4828(void)
{
    char *p;
    int i;
    int one;

    if (--D_00232750 != 0)
        return;
    p = D_00232758;
    one = 1;
    for (i = 31; i >= 0; i--) {
        if (*(signed char *)p == one)
            FUN_001c3a50(p);
        p = p + 568;
    }
    FUN_001fbb84(D_00232758, 0, 18176);
    FUN_001c47a0();
    FUN_001c46e0(0, 0);
}
