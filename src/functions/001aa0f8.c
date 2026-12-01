// FUNCTION: SLPM 0x001AA0F8  size 168  core 168
// same family as 0x1AA260: three guarded calls with -0x21E on the middle failure
extern int FUN_001a9f88(char *a0, int *a1, int a2, int a3, int t0);
extern int FUN_001a9ed0(char *a0, int a1, int *a2, int a3, int t0);
extern int FUN_001a9fe0(char *a0, int a1, int *a2, int a3);

int FUN_001aa0f8(char *a0, int *a1, int a2, int a3, int t0)
{
    int n;
    int r;

    n = a3 << 3;
    a1[1] = t0;
    a1[0] = a3;
    r = FUN_001a9f88(a0, a1, 2, a2, n);
    if (r < 0)
        return r;
    r = FUN_001a9ed0(a0, 0x14, a1, n + 8, n | 4);
    if (r < 0)
        return -0x21E;
    r = FUN_001a9fe0(a0, a2, a1, 2);
    if (r >= 0)
        return r;
    return *a1;
}
