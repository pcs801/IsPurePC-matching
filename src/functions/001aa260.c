// FUNCTION: SLPM 0x001AA260  size 152  core 152
extern int FUN_001a9f88(char *a0, int *a1, int a2, int a3, int t0);
extern int FUN_001a9ed0(char *a0, int a1, int *a2, int a3, int t0);
extern int FUN_001aa0c8(int *a0, int a1, int a2);

int FUN_001aa260(char *a0, int *a1, int a2, int a3, int t0)
{
    char *s1;
    int *s0;
    int s2;
    int s3;
    int r;

    s1 = a0;
    s0 = a1;
    s3 = a2;
    s2 = a3;
    *s0 = s2;
    r = FUN_001a9f88(s1, s0, 1, s2, 0x10);
    if (r < 0)
        return r;
    r = FUN_001a9ed0(s1, 7, s0, 0x14, s2 + 0x14);
    if (r < 0)
        return -0x21E;
    r = FUN_001aa0c8(s0, s3, 5);
    if (r >= 0)
        return r;
    return *s0;
}
