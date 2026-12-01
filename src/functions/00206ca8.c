void FUN_00206ca8(int a0)
{
    int cur;

    *(int *)(a0 + 4) = *(int *)(a0 + 4) + 1;
    cur = *(int *)(a0 + 0xC) + 1;
    *(int *)(a0 + 0xC) = cur;
    if (cur != a0 + 0x10 + *(int *)a0)
        return;
    *(int *)(a0 + 0xC) = a0 + 0x10;
}
