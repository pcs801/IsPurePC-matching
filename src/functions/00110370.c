extern void FUN_00110ab0(int a0);
extern void FUN_001fbb84(char *a0, int a1, int a2);
extern void FUN_001109d8(int a0, int a1, int a2);
extern void FUN_00110a48(int a0);

int FUN_00110370(char *p, int a1, int a2, int a3, int t0, int t1, int t2, int t3)
{
    FUN_00110ab0(0);
    *(int *)(p + 0x30) = a1;
    *(int *)(p + 0x3C) = a2;
    *(int *)(p + 0x48) = t0;
    *(int *)(p + 0x44) = a3;
    *(int *)(p + 0x58) = t2;
    *(int *)(p + 0x5C) = t3;
    *(int *)p = 0;
    *(int *)(p + 0x2C) = 0;
    *(int *)(p + 0x34) = 0;
    *(int *)(p + 0x38) = 0;
    *(int *)(p + 0x40) = 0;
    *(int *)(p + 0x54) = 0;
    *(int *)(p + 0x4C) = 0;
    *(int *)(p + 0x50) = 0;
    FUN_001fbb84((char *)t1, 0, t3);
    FUN_001109d8(*(int *)(p + 0x58), t1, t3);
    FUN_00110a48(0x3FFF);
    return 1;
}
