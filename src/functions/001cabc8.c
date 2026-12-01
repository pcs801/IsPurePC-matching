extern char D_00240F48[];
extern char D_002695A0[];
extern void FUN_001fbb84(char *a0, int a1, int a2);
extern int FUN_001c01a8(int a0, int *a1, int a2, int *a3, int a4);
extern void FUN_001b2390(char *a0);

char *FUN_001cabc8(char *a0, char *a1, char *a2)
{
    char *s0 = D_00240F48;
    int args[4];
    int v;

    if (*(signed char *)s0 != 0) {
        int i;

        for (i = 0; i < 0x20; i++) {
            s0 += 0x14;
            if (*(signed char *)s0 == 0)
                break;
        }
        if (i == 0x20)
            return 0;
    }
    FUN_001fbb84(s0, 0, 0x14);
    *(int *)(s0 + 4) = (int)a0;
    *(int *)(s0 + 0xC) = (int)a2;
    *(int *)(s0 + 8) = (int)a1;
    args[0] = (int)a0;
    args[1] = (int)a1;
    args[2] = (int)a2;
    args[3] = (int)s0;
    v = FUN_001c01a8(0, args, 4, args, 1);
    *(int *)(s0 + 0x10) = v;
    if (v != 0) {
        FUN_001b2390(D_002695A0);
        return 0;
    }
    *(char *)s0 = 1;
    return s0;
}
