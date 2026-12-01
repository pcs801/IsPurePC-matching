extern int FUN_001e1d60(int a0);
extern void FUN_001e1c68(char *a0);

void FUN_001e2158(char *p, int a1, int a2)
{
    int v = FUN_001e1d60(a1);

    FUN_001e1c68(p);
    if (*(int *)(p + 16) != 0xFFFF)
        *(int *)(p + 16) = v;
    *(int *)(p + 32) = a2;
    *(int *)p = (*(int *)p & ~0xC) | 0x101;
}
