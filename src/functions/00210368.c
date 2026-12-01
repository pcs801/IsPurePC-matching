extern char D_00257688[];

int FUN_00210368(void)
{
    char *g = D_00257688;
    char *e = *(char **)(g + 0x14);
    int a1;

    if (e == 0)
        return 0x80008005;
    a1 = (int)e << 4;
    *(int *)(g + 0x10) = *(int *)(g + 0x10) + 1;
    *(int *)(e + 0x28) = 0;
    *(int *)(e + 0xC) = 0;
    *(char **)(g + 0x14) = *(char **)e;
    *(long *)(e + 0x18) = 0;
    *(int *)(g + 0xC) = *(int *)(g + 0xC) + 1;
    *(int *)(e + 8) = ((*(int *)(g + 0xC) << 1) & 0x3FE) | 1;
    return a1 | *(int *)(e + 8);
}
