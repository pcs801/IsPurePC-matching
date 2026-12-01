// FUNCTION: SLPM 0x001282F8  size 48
// gp 修正：ROM 的 lw X,-0x6ED8(gp) 对应 0x002779F0-0x6ED8 = 0x00270B18（原文件误写成 D_00270BE0）。
extern char *D_00270B18;

int FUN_001282f8(void)
{
    return *(signed char *)(D_00270B18 + 4) != 0;
}
