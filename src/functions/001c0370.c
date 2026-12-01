// FUNCTION: SLPM 0x001C0370  size 168  core 168（符号内两函数）
extern void FUN_001bf5a8(int a0);
extern int FUN_001f4920(int a0, int a1, int a2);
extern int D_0023123C;
extern char D_002312B0[];

int FUN_001c0370(int a0, int a1)
{
    int r;

    FUN_001bf5a8(0x8000);
    r = FUN_001f4920(a0, a1, D_0023123C);
    FUN_001bf5a8(0x8001);
    return r;
}

int FUN_001c03c8(void)
{
    char *p = D_002312B0;
    int i;

    for (i = 0; i < 0x28; i++) {
        if (p[0] == 1 && p[2] == 2)
            return 1;
        p += 0x48;
    }
    return 0;
}
