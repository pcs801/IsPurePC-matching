// FUNCTION: SLPM 0x00105660  size 56  core 56
// 位测试：返回 (bitmap[bit/8] >> (bit%8)) & 1；bitmap = D_AA0000 + -0x72F0。
extern unsigned char D_AA0000[];

int FUN_00105660(int bit)
{
    return (*(unsigned char *)(D_AA0000 + (bit / 8) + -0x72F0) >> (bit % 8)) & 1;
}
