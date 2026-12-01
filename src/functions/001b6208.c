extern int FUN_1c35c8(int a0, int a1, int a2, int a3);

void FUN_001b6208(int v0)
{
    if (v0 != 0) {
        FUN_1c35c8(*(int *)v0, *(int *)(v0 + 8), *(int *)(v0 + 0xC), *(int *)(v0 + 4));
    } else {
        FUN_1c35c8(0, 0, 0, 0);
    }
}
