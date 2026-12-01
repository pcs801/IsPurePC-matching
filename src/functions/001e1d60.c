// FUNCTION: SLPM 0x001E1D60  size 40  core 40
unsigned int FUN_001e1d60(unsigned int a0)
{
    if ((a0 >> 28) == 7) {
        unsigned int m = 0x0FFFFFFF;
        a0 = (a0 & m) | 0x80000000;
    }
    return a0;
}
