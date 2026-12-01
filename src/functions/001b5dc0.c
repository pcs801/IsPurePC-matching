extern int FUN_001c1900(int a0, int a1, int a2, int a3);

int FUN_001b5dc0(int a0)
{
    int r;

    r = 0;
    if (a0 != 0) {
        r = FUN_001c1900(*(int *)a0, *(int *)(a0 + 8), *(int *)(a0 + 0xC), *(int *)(a0 + 4));
    } else {
        FUN_001c1900(0, 0, 0, 0);
    }
    return r;
}
