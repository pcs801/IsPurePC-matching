// FUNCTION: SLPM 0x00112BA0  size 88  core 88  (modulo-based offset calc)
int FUN_00112ba0(int *p)
{
    int rem;
    int d;
    d = p[3];
    if (d == 0)
        return 0;
    rem = ((p[2] - d) + p[4]) % p[4];
    return p[1] + rem * 0x4CE40;
}
