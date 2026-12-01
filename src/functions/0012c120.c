// FUNCTION: SLPM 0x0012C120  size 152  core 152  (identical twin at 0x0012C120/0x0012C3C0)
// report-struct motion accumulation: add (field >> 4) into 0x28..0x34, keep the deltas at 0x60..0x6C, clear sources.
extern char *D_00270CAC;
void FUN_0012c120(int a0)
{
    char *p;
    p = D_00270CAC + (0x3DEF8 + a0 * 264);
    *(int *)(p + 0x28) += *(int *)(p + 0x48) >> 4;
    *(int *)(p + 0x2C) += *(int *)(p + 0x4C) >> 4;
    *(int *)(p + 0x30) += *(int *)(p + 0x50) >> 4;
    *(int *)(p + 0x34) += *(int *)(p + 0x54) >> 4;
    *(int *)(p + 0x60) = *(int *)(p + 0x48) >> 4;
    *(int *)(p + 0x64) = *(int *)(p + 0x4C) >> 4;
    *(int *)(p + 0x68) = *(int *)(p + 0x50) >> 4;
    *(int *)(p + 0x6C) = *(int *)(p + 0x54) >> 4;
    *(int *)(p + 0x50) = 0;
    *(int *)(p + 0x4C) = 0;
    *(int *)(p + 0x48) = 0;
    *(int *)(p + 0x54) = 0;
}
