extern char D_00236ED0[];

char *FUN_001c4ef8(void)
{
    int i;

    if (D_00236ED0[0] == 0)
        return D_00236ED0;
    for (i = 1; i < 40; i++) {
        if (D_00236ED0[i * 56] == 0)
            return D_00236ED0 + i * 56;
    }
    return 0;
}
