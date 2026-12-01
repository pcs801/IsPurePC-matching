extern int D_002561B8;
extern int FUN_001fd1e8(int a0, int a1, int a2);
extern int FUN_001f8e90(int a0);

void FUN_001fe100(int a0, int a1)
{
    FUN_001fd1e8(D_002561B8, a0, a1);
}

void FUN_001fe128(int a0, int a1)
{
    a0 = FUN_001fe100(a0, a1);
    FUN_001f8e90(a0);
}
