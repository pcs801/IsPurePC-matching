extern int FUN_001c7ac0(int a0, int a1, int a2, int a3);
extern int FUN_001c99c0(int a0, int a1, int a2, int a3);

void FUN_001c9960(int a0, int a1, int a2, int a3)
{
    int s0; int s1; int s2; int s3;

    s0 = a0; s1 = a1; s2 = a2; s3 = a3;
    FUN_001c7ac0(a0, a1, a2, a3);
    FUN_001c99c0(s0, s1, s2, s3);
}
