extern int FUN_0012c3c0(int a0);
extern int FUN_001c1140(int a0, int a1);

int FUN_0011cb78(int a0)
{
    int *q;
    int v;

    FUN_0012c3c0(*(unsigned char *)(*(int *)(*(int *)(a0 + 0x44) + 8) + 1));
    q = (int *)*(int *)(a0 + 0x44);
    v = q[2] + 4;
    q[2] = v;
    FUN_001c1140(a0, v);
    return 0;
}
