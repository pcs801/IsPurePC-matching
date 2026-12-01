extern int D_0027062C;
extern int D_00270630;
extern void FUN_00173c10(char *a0, char *a1, int a2, int a3, int t0, int t1, int t2);

void FUN_00175c58(char *p, char *q, int a2, int a3, int t0)
{
    int x;
    D_0027062C = 0;
    *(char **)p = q;
    D_00270630 = 0;
    x = *(int *)q;
    *(int *)(p + 0x21C) = 0;
    *(int *)(p + 8) = 0;
    FUN_00173c10(p, q, x, a2, -1, a3, t0);
    *(int *)(p + 4) = D_0027062C + 1;
    *(char **)(q + 0xC) = p;
}
