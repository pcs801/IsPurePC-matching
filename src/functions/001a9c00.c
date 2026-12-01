extern int FUN_0020b080(int a0, int a1, int a2);
extern int FUN_0020b2c0(int a0, int a1, int a2);

int FUN_001a9c00(int a0, int a1)
{
    FUN_0020b080(a0, 0, 0);
    if (FUN_0020b2c0(a0, a1, 52) != 52)
        return 0;
    FUN_0020b080(a0, 0, 0);
    return 1;
}
