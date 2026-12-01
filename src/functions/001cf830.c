extern char D_0026A0B8[];
extern int FUN_001cf728(int a0, char *p, int n);
extern int FUN_001fc9d4(char *p);
extern void FUN_001fcc38(char *p, char *s, int k);

int FUN_001cf830(int a0, int b, char *p, int n)
{
    char *p_old;
    int r;

    FUN_001cf728(a0, p, n);
    r = FUN_001fc9d4(p);
    FUN_001fcc38(p, D_0026A0B8, n - r - 1);
    r = FUN_001fc9d4(p);
    p_old = p;
    p += r;
    r = FUN_001fc9d4(p_old);
    return FUN_001cf728(b, p, 4 - r);
}
