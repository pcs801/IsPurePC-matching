extern char D_00270730[];
extern char D_00261AC0[];
extern char *FUN_001fd160(char *a0, char *a1);
extern void FUN_001862e0(char *a0, char *a1);
extern void FUN_0010e070(char *a0);

int FUN_00189d40(char *p)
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
    *(char **)(q + 0x18) = r;
    FUN_001862e0(D_00261AC0, r);
    FUN_0010e070(r);
    return 1;
}
