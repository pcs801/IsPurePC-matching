extern int FUN_001a9f88(int a0, int a1, int a2, int a3, int a4);
extern int FUN_001a9f50(int a0, int a1, int a2, int a3, int a4);
extern int FUN_001a9fa0(int a0, int a1, int a2, int a3, int a4);

int FUN_001aa878(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int *p;
    int r;

    p = (int *)a1;
    p[0] = a2;
    p[1] = a3;
    p[2] = a5;
    if (FUN_001a9f88(a0, a1, 3, a4, a5) < 0)
        return -1;
    if (FUN_001a9f50(a0, 19, p, a5 + 12, a5 + 12) < 0)
        return -542;
    r = FUN_001a9fa0(a0, a4, p, 3, a5);
    if (r < 0)
        return r;
    return p[0];
}
