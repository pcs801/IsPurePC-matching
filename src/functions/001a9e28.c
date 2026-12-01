// FUNCTION: SLPM 0x001A9E28  size 168  core 168
extern int FUN_001fb020(int a0);
extern int FUN_0020b080(int a0, int a1, int a2);
extern int FUN_0020b2c0(int a0, int a1, int a2);
extern void FUN_001fb078(int a0);

int FUN_001a9e28(int a0, int a1, int a2)
{
    int *r;

    if (a2 == 0)
        return 0;
    r = (int *)FUN_001fb020(a2);
    if (r == 0)
        return 0;
    FUN_0020b080(a0, a1, 0);
    if (FUN_0020b2c0(a0, (int)r, a2) != a2) {
        FUN_001fb078((int)r);
        return 0;
    }
    FUN_0020b080(a0, 0, 0);
    return (int)r;
}
