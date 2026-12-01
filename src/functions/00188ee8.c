extern char D_00270730[];
extern char D_002618D8[];
extern char *FUN_001fd160(char *a0, char *a1);
extern void FUN_0020d2c0(char *a0);
extern void FUN_001862e0(char *a0, char *a1);

int FUN_00188ee8(char *p)
{
    char *q = *(char **)(p + 0x44);
    char *buf = D_00270730;
    char *r;

    r = FUN_001fd160(*(char **)(q + 0x18), buf);
    *r = 0;
    r += 2;
    r = FUN_001fd160(r, buf);
    *r = 0;
    r += 2;
    FUN_0020d2c0(r);
    *(char **)(q + 0x18) = r;
    FUN_001862e0(D_002618D8, r);
    return 1;
}
