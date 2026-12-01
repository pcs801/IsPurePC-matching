extern char D_002661D0[];
extern void FUN_001cf618(char *p);
extern void FUN_001b5558(int a0, int a1, int a2);

void FUN_001b8398(char *p, int v)
{
    int x;

    if (p == 0) {
        FUN_001cf618(D_002661D0);
        return;
    }
    x = *(int *)(p + 8);
    *(short *)(p + 0x3E) = (short)v;
    if (x != 0)
        FUN_001b5558(x, (v << 16) >> 5, *(short *)(p + 0x3C) << 11);
}

int FUN_001b83f0(int a0)
{
    return *(short *)(a0 + 0x3E);
}
