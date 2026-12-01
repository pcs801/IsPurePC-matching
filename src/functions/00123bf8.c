// FUNCTION: SLPM 0x00123BF8  size 56  core 56
extern unsigned char D_A98D9E[];

int FUN_00123bf8(int a0)
{
    if (a0 != 0xFFFF)
        return D_A98D9E[0] * 3;
    return D_A98D9E[0] * 6;
}
