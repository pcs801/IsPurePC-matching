// FUNCTION: SLPM 0x00105598  size 56  core 56
// 位测试：返回 (bitmap[bit/8] >> (bit%8)) & 1；bitmap = D_AA0000 + -0x7300。
extern unsigned char D_AA0000[];

int FUN_00105598(int bit)
{
    return (*(unsigned char *)(D_AA0000 + (bit / 8) + -0x7300) >> (bit % 8)) & 1;
}
