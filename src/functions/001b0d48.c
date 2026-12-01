// FUNCTION: SLPM 0x001B0D48  size 96  core 96  (thread suspend with status check)
extern int FUN_002058a0(int a0, void *a1);
extern int FUN_00205910(int a0);
int FUN_001b0d48(int a0)
{
    int st[12];
    int r;
    r = 0;
    if (a0 == 0)
        return r;
    FUN_002058a0(a0, st);
    if (st[0] == 8)
        return r;
    if (st[0] == 0xC)
        return r;
    r = FUN_00205910(a0);
    return r;
}
