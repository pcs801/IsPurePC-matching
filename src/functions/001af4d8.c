extern void FUN_001af250(int a0, int a1, int a2, int *a3, int *a4, int *a5, int *a6);

int FUN_001af4d8(int a0, int a1)
{
    int b[4];

    FUN_001af250(a0, a1, 0, b, b + 1, b + 2, b + 3);
    return b[3];
}
