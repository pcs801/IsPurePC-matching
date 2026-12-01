extern char *D_00270CAC;
extern int FUN_00115730(int a0);
extern void FUN_00130ca0(int a0, int a1, int a2, int a3, int a4, int a5);
extern void FUN_00130fb0(void);
extern void FUN_00117dc0(char *p);

int FUN_0011f150(char *p)
{
    char *q;
    char *r;
    int a, b, c, d, e, f;

    q = *(char **)(p + 0x44);
    r = *(char **)(q + 8);
    if (*(unsigned short *)(r + 2) != 0) {
        FUN_00130fb0();
    } else {
        f = FUN_00115730(0x6006);
        a = FUN_00115730(0x6008);
        b = FUN_00115730(0x6009) + 0x7D0;
        c = FUN_00115730(0x600A);
        d = FUN_00115730(0x600B);
        e = *(unsigned short *)(D_00270CAC + 0x440);
        FUN_00130ca0(e, a, b, c, d, f);
    }
    q = *(char **)(p + 0x44);
    *(int *)(q + 8) = *(int *)(q + 8) + 4;
    FUN_00117dc0(p);
    return 0;
}
