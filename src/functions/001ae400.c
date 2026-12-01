extern char D_00265458[];
extern char D_00265480[];
extern char D_002654B0[];
extern int FUN_1cf618(char *a0);
extern int FUN_1ae2a8(void);

int FUN_001ae400(int a0, int a1, int a2)
{
    int r;

    if (a0 == 0) {
        r = FUN_1cf618(D_00265458);
        return r;
    }
    if (a1 < 0) {
        r = FUN_1cf618(D_00265480);
        return r;
    }
    if (a2 == 0) {
        FUN_1cf618(D_002654B0);
        return -3;
    }
    if (*(signed char *)(a0 + 1) == 2)
        return 0;
    FUN_1ae2a8();
    *(char *)(a0 + 2) = 1;
    return 0;
}
