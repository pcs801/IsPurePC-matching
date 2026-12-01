// FUNCTION: SLPM 0x001106C0  size 128  core 128
extern void FUN_00110ab0(int a0);
extern int FUN_001e9090();

void FUN_001106c0(int *p)
{
    int r;

    *p = 3;
    FUN_00110ab0(0);
    r = FUN_001e9090(1, 0x80E0, 1, 2, 0, 0);
    p[0x50 / 4] = (r & 0xFFFFFF) - p[0x44 / 4];
    FUN_001e9090(1, 0x80D0, 1, 0, p[0x58 / 4], 0x4000, p[0x5C / 4]);
}
