// FUNCTION: SLPM 0x00112B50  size 56  core 56
int FUN_00112b50(int *p)
{
    if (p[3] == p[4])
        return 0;
    return p[0] + p[2] * 0x195000;
}
