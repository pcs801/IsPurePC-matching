extern void FUN_001b5c28(char *p, int a1, int a2, int a3, int t0);
extern void FUN_001b5c40(char *p);

void FUN_001b45d8(char *p, int a1, int a2, int a3, int t0)
{
    FUN_001b5c28(p, a1, a2, a3, t0);
    *(int *)(p + 12) = a3;
    *(int *)(p + 24) = t0;
    *(int *)(p + 84) = a1;
    *(int *)(p + 88) = a2;
    p[73] = 1;
    *(long long *)(p + 16) = t0 << 11;
    FUN_001b5c40(p);
}
