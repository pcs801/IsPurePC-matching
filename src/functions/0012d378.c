extern char *D_00270CAC;

void FUN_0012d378(void)
{
    int i;
    int off = 0x3F480;

    for (i = 2; i >= 0; i--) {
        *(char *)(D_00270CAC + off + 5) = 0;
        *(char *)(D_00270CAC + off + 2) = -128;
        *(short *)(D_00270CAC + off) = -1;
        *(short *)(D_00270CAC + off + 8) = 32;
        off += 12;
    }
}
