// FUNCTION: SLPM 0x001B3788  size 176  core 176
extern int FUN_001cd430(int a0);
extern void FUN_001b3180(int a0);
extern void FUN_001cdb20(int a0);
extern void FUN_001b3510(int a0);
extern void FUN_001b36f8(int a0);

void FUN_001b3788(int *p)
{
    int q = p[0x4 / 4];
    short st;

    if (FUN_001cd430(q) == 0)
        FUN_001b3180((int)p);
    FUN_001cdb20(q);
    if (FUN_001cd430(q) == 3)
        FUN_001b3510((int)p);
    st = *(short *)(q + 0x98);
    if (st == 0xA || st == 0x14 || st == 0xB || st == 0xC || st == 0xF)
        FUN_001b36f8((int)p);
}
