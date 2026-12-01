extern int FUN_001af828(void);
extern int FUN_001ce9b8(void);
extern int FUN_001ce9c0(void);
extern char D_00226318[];
extern char D_002658B0[];
extern int D_0022634C;

void FUN_001af960(void)
{
    FUN_001af828();
}

int FUN_001af978(void)
{
    int r;

    FUN_001ce9b8();
    r = FUN_001af9b0();
    FUN_001ce9c0();
    return r;
}

int FUN_001af9b0(void)
{
    char *p;

    p = D_00226318;
    return *(int *)p != 0;
}

int FUN_001af9c8(void)
{
    return (int)D_002658B0;
}

void FUN_001af9d8(int a0)
{
    D_0022634C = a0;
}
