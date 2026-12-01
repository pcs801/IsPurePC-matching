// FUNCTION: SLPM 0x0012B9F0  size 64  core 60  (record field setter to -1, stride 264, base 0x3DEF0)
extern char *D_00270CAC;
void FUN_0012b9f0(int a0)
{
    int idx;
    idx = a0 * 264;
    *(signed char *)(D_00270CAC + idx + 0x3DEF0 + 0xA) = -1;
    *(short *)(D_00270CAC + idx + 0x3DEF0 + 8) = -1;
    *(signed char *)(D_00270CAC + idx + 0x3DEF0 + 0xE) = -1;
}
