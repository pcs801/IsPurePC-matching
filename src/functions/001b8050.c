extern void FUN_001ce9b8(void);
extern void FUN_001b80c8(char *a0, int a1);
extern void FUN_001ce9c0(void);
extern int FUN_001b80d0(char *a0);

void FUN_001b8050(char *a0, int a1)
{
    FUN_001ce9b8();
    FUN_001b80c8(a0, a1);
    FUN_001ce9c0();
}

int FUN_001b8090(char *a0)
{
    int r;

    FUN_001ce9b8();
    r = FUN_001b80d0(a0);
    FUN_001ce9c0();
    return r;
}
