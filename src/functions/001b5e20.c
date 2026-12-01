extern int FUN_001c1a80(int a0, int a1, int a2, int a3, int t0);
extern int FUN_001c1900(int a0, int a1, int a2, int a3);

int FUN_001b5e20(int *p, int a1, int a2)
{
    int r = 0;

    if (p != 0)
        r = FUN_001c1a80(a1, a2, p[2], p[3], p[1]);
    else
        FUN_001c1900(0, 0, 0, 0);
    return r;
}
