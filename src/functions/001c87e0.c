extern char D_002691A0[];
extern char D_002691B0[];
extern char D_002691D0[];
extern char D_002691E0[];
extern char D_00269180[];
extern char D_0023C0E0[];
extern void FUN_001c8528(char *a0, char *a1);
extern void FUN_001fbb84(char *p, int a1, int a2);
extern int FUN_001c8508(void);
extern void FUN_001c8a40(char *p);

char *FUN_001c87e0(char *p, int n)
{
    char *s0;

    if (p == 0)
        FUN_001fbb84(D_002691A0, 0, (int)D_002691B0);
    else if (n < 0x44) {
        FUN_001c8528(D_002691D0, D_002691E0);
        return 0;
    } else
        FUN_001fbb84(p, 0, n);

    s0 = (char *)(((int)p + 3) & ~3);
    *(int *)(s0) = (int)D_0023C0E0;
    *(int *)(s0 + 4) = 1;
    *(int *)(s0 + 8) = (int)D_00269180;
    *(int *)(s0 + 0x38) = FUN_001c8508;
    *(int *)(s0 + 0x3C) = (int)s0;
    FUN_001c8a40(s0);
    return s0;
}
