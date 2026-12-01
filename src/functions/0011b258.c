// FUNCTION: SLPM 0x0011B258  size 96  core 96
extern char *D_00270CAC;
extern void FUN_00127f78(int a0, int a1, int a2, int a3, int t0, int t1);
extern void FUN_00117dc0(void *p);

int FUN_0011b258(char *p)
{
    int *q = *(int **)(p + 68);
    char *r = (char *)*(int *)((char *)q + 8);

    FUN_00127f78(*(signed char *)(D_00270CAC + 0x40000 - 18469), r[1], r[2],
                 *(unsigned char *)(r + 3), *(int *)(r + 4), 1);
    q = *(int **)(p + 68);
    q[2] = q[2] + 8;
    FUN_00117dc0(p);
    return 0;
}
