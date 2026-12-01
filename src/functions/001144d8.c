extern int FUN_002059a0(void *buf, int a1, int a2, int a3);
extern void FUN_00113868(char *p);

int FUN_001144d8(char *p, int a1, unsigned int a2, int a3, int t0, int t1)
{
    int buf[8];
    int v;

    *(int *)(p + 84) = t1;
    *(int *)(p + 24) = a3 << 11;
    *(int *)(p + 8) = a3;
    *(int *)(p) = a1;
    *(int *)(p + 80) = t0;
    *(int *)(p + 4) = (a2 & 0x0FFFFFFF) | 0x20000000;
    buf[1] = 1;
    buf[2] = 1;
    v = FUN_002059a0(buf, a1, a2, a3);
    *(int *)(p + 64) = v;
    FUN_00113868(p);
    *(long long *)(p + 72) = 0;
    return 1;
}
