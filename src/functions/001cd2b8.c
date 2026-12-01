extern int D_00241EB4;
extern int D_00241EB6;
extern int D_00241EB8;
extern int FUN_001fc9d4(int a0);
extern int FUN_001cc678(int a0, int a1, int a2, int a3, int a4);

int FUN_001cd2b8(int a0)
{
    return FUN_001cc678(a0, FUN_001fc9d4(a0), D_00241EB4, D_00241EB6, D_00241EB8);
}
