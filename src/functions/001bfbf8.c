extern char D_002678F0[];
extern int D_00230614;
extern char D_00230620[];
extern int FUN_00208450(char *a0, int a1);

void FUN_001bfbf8(int unused, char *p, int n)
{
    char *q;
    int i;

    q = p;
    for (i = 0; i < n; i++)
        q[i] = (char)0xAA;
    FUN_00208450(D_002678F0, D_00230614);
    D_00230614 = D_00230614 + 1;
}

char *FUN_001bfc68(int a0)
{
    if (a0 < 16)
        return D_00230620 + a0 * 68;
    return 0;
}
