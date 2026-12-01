extern void FUN_00110ab0(int a0);
extern int FUN_001e9090(int a0, int a1, int a2, int a3, int a4, int a5, int a6);

void FUN_00110618(char *p)
{
    int r;

    *(int *)p = 3;
    FUN_00110ab0(0);
    r = FUN_001e9090(1, 0x80E0, 1, 2, 0, 0, 0);
    *(int *)(p + 0x50) = (r & 0xFFFFFF) - *(int *)(p + 0x44);
    FUN_001e9090(1, 0x80D0, 1, 0, *(int *)(p + 0x58), 0x4000, *(int *)(p + 0x5C));
    *(int *)p = 0;
}
