// FUNCTION: SLPM 0x001AA3C0  size 112  core 112  (two calls + movn result)
extern int FUN_001a9f88(int a0, int a1, int a2, int a3, int a4);
extern int FUN_001a9ed0(int a0, int a1, int a2, int a3, int a4);
int FUN_001aa3c0(int a0, int *a1, int a2)
{
    int r;
    r = FUN_001a9f88(a0, (int)a1, 1, a2, 0x40);
    if (r < 0)
        return r;
    r = FUN_001a9ed0(a0, 1, (int)a1, 0x44, 4);
    if (r < 0)
        return -0x21E;
    return *a1 ? *a1 : -0x21C;
}
