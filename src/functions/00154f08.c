extern int D_00270BCC;
extern int D_00270C54;
extern char D_002173C0[];
extern int FUN_0019daf8(char *a0, int a1, int a2, int a3);
extern int FUN_00150270(int a0);

void FUN_00154f08(int a0, int a1)
{
    D_00270BCC = a0;
    *(int *)(a0 + 8) = 0;
    FUN_0019daf8(D_002173C0, a0, a1, 2);
}

void FUN_00154f40(int a0)
{
    int v;

    v = *(int *)(a0 + 0x44);
    D_00270BCC = v;
    *(int *)(v + 8) = 0;
    a0 = FUN_00150270(a0);
    if (a0 == 1)
        D_00270C54 = 3;
    else if (a0 == 3)
        D_00270C54 = 21;
}
