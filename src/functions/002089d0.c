extern char D_0086CF54[];
extern char D_0086CF58[];
extern int D_00256644;
extern void FUN_00206550(int a0);
extern void FUN_002056d0(int a0, int a1);

void FUN_002089d0(void)
{
    FUN_00206550(5);
    FUN_002056d0(5, *(int *)D_0086CF54);
    D_00256644 = 0;
}

int FUN_00208a08(int a0, int a1)
{
    int *q = (int *)D_0086CF58;
    int old = q[5];

    q[6] = a1;
    q[5] = a0;
    return old;
}

int FUN_00208a20(int a0, int a1)
{
    int *q = (int *)D_0086CF58;
    int old = q[3];

    q[4] = a1;
    q[3] = a0;
    return old;
}
