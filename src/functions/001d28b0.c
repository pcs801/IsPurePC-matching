extern char D_002450E8[];
extern char D_0026A310[];
extern void FUN_001c7ac0(void);
extern void FUN_001c7ad8(void);
extern void FUN_001b2390(char *a0, int a1, int a2);
extern void FUN_001fbb84(char *a0, int a1, int a2);

char *FUN_001d28b0(char *a0, char *a1)
{
    char *s1;
    int i;

    FUN_001c7ac0();
    s1 = D_002450E8;
    if (*(signed char *)s1 != 0) {
        for (i = 1; i < 0x20; i++) {
            s1 = D_002450E8 + (i << 6);
            if (*(signed char *)s1 == 0)
                break;
        }
        if (i == 0x20) {
            FUN_001b2390(D_0026A310, 0x20, 0x20);
            return 0;
        }
    }
    FUN_001fbb84(s1, 0, 0x40);
    *(char *)(s1 + 1) = 0;
    *(int *)(s1 + 0x38) = 0x40;
    *(int *)(s1 + 4) = (int)a0;
    *(int *)(s1 + 8) = (int)a1;
    *(char *)s1 = 1;
    *(char *)(s1 + 2) = 0;
    *(int *)(s1 + 0x30) = 1;
    *(int *)(s1 + 0x34) = 0;
    FUN_001c7ad8();
    return s1;
}
