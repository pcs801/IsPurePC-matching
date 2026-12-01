extern char D_863098[];

char *FUN_001bcb18(void)
{
    char *base = D_863098;
    char *p = base + 4;
    int i = 0;

    while (*(int *)p != 0) {
        i++;
        p += 8;
        if (i >= 0x28)
            return 0;
    }
    return base + (i << 3);
}
