int FUN_00208580(int a0)
{
    char *base;

    base = (char *)0x0087D100;
    return *(int *)(base + a0 * 4);
}

int FUN_00208598(int a0, int a1)
{
    char *base;

    base = (char *)0x0087D100;
    *(int *)(base + a0 * 4) = a1;
    return a1;
}

int FUN_002085B8(void)
{
    return 0x0087CF58;
}
