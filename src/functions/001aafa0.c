// FUNCTION: SLPM 0x001aafa0  size 72  core 72
extern int FUN_001a9ed0(int a0, int a1, int *a2, int a3, int a4);

int FUN_001aafa0(int a0, int *a1, int a2)
{
    *a1 = a2;
    if (FUN_001a9ed0(a0, 0x20, a1, 4, 4) < 0)
        return -0x21E;
    return *a1;
}
