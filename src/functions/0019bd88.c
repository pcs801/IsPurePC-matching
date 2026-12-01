// FUNCTION: SLPM 0x0019BD88  size 56  core 56
int FUN_0019bd88(int a0)
{
    unsigned int t;

    a0 = a0 & 0xFFFF;
    t = (0xDBDF + a0) & 0xFFFF;
    if ((a0 & 0xFF00) != 0) {
        if (t < 0x53)
            a0 = (0xDC5F + a0) & 0xFFFF;
        else
            a0 = 0x7F;
    }
    return a0 & 0xFF;
}
