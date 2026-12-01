// FUNCTION: SLPM 0x0011CE18  size 176  core 176
extern char *D_00270CAC;
extern void FUN_0012d2d0(int a0, int a1);
extern void FUN_00107a98(void *a0, int a1, int a2);
extern int FUN_00107ae0(void *a0);
extern void FUN_00117dc0(void *p);

int FUN_0011ce18(char *p)
{
    int st = *(short *)(p + 16);
    char *q;

    if (st == 0) {
        q = D_00270CAC;
        FUN_0012d2d0(*(unsigned short *)(q + 20986), *(int *)(q + 20992));
        FUN_00107a98(q + 0x3F380, *(int *)(q + 20992), 0x280000);
        *(short *)(p + 16) = 1;
    } else if (st != 1) {
        p[13] = 0;
        return 0;
    }
    if (FUN_00107ae0(D_00270CAC + 0x3F380) != 1) {
        p[13] = 0;
        return 0;
    }
    q = *(char **)(p + 68);
    *(int *)(q + 8) = *(int *)(q + 8) + 4;
    FUN_00117dc0(p);
    return 0;
}
