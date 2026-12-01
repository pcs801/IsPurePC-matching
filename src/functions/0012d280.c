// gp 修正：ROM 的 lw X,-0x6D44(gp) = 0x002779F0-0x6D44 = 0x00270CAC（原文件误写成 D_008092BC）。
extern char *D_00270CAC;

void FUN_0012d280(void)
{
    *(char *)(D_00270CAC + 0x3F304) = 0;
    *(char *)(D_00270CAC + 0x3F300) = -1;
    *(char *)(D_00270CAC + 0x3F301) = -128;
    *(short *)(D_00270CAC + 0x3F308) = 32;
}
