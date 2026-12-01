extern char *D_00270CAC;
extern void FUN_00117dc0(char *p);

int FUN_00119650(char *p)
{
    char *r = p;
    char *q = *(char **)(r + 0x44);
    char *n = q + 0x10;
    int v;

    v = *(int *)n;
    *(int *)n = v - 1;
    *(int *)(D_00270CAC + 0x52E0) = *(int *)(q + (v - 1) * 8 + 0x14);
    v = *(int *)n;
    *(int *)(q + 8) = *(int *)(q + 8) + *(int *)(q + v * 8 + 0x18);
    FUN_00117dc0(p);
    return 0;
}
