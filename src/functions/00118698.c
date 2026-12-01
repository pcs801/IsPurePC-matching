extern char D_00B25A30[];
extern int FUN_001171e0(int a0, int a1);
extern int FUN_00117558(int a0, int a1);
extern int FUN_00117dc0(int a0, int a1);

int FUN_00118698(int a0)
{
    unsigned short *p;
    int s1;
    int q;

    s1 = *(int *)(*(int *)(a0 + 0x44) + 8);
    p = (unsigned short *)(D_00B25A30 + *(unsigned char *)(s1 + 1) * 16);
    if (p[4] != 0)
        FUN_001171e0(p[4], 1);
    p = (unsigned short *)(D_00B25A30 + *(unsigned char *)(s1 + 1) * 16);
    if (p[5] != 0)
        FUN_00117558(p[5], 1);
    q = *(int *)(a0 + 0x44);
    FUN_00117dc0(a0, *(int *)(q + 8) + 4);
    *(int *)(q + 8) = *(int *)(q + 8) + 4;
    return 0;
}
