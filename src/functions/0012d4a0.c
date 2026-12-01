// FUNCTION: SLPM 0x0012D4A0  size 56  core 52  (record field setter, stride 12, base 0x3F480)
extern char *D_00270CAC;
void FUN_0012d4a0(int a0, int a1)
{
    int off;
    off = a0 * 12 + 0x3F480;
    *(signed char *)(D_00270CAC + off + 5) = a1;
    *(short *)(D_00270CAC + off + 6) = 0;
}
