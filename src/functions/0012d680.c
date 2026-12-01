// gp 修正：ROM 的 lw X,-0x6D44(gp) = 0x00270CAC（原文件误写成 D_008092BC）。
extern char *D_00270CAC;

void FUN_0012d680(void)
{
    *(char *)(D_00270CAC + 0x3F4A8) = 0;
    *(char *)(D_00270CAC + 0x3F4A6) = -128;
    *(short *)(D_00270CAC + 0x3F4A4) = -1;
    *(short *)(D_00270CAC + 0x3F4AC) = 32;
}
