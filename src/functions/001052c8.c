// FUNCTION: SLPM 0x001052C8  size 56  core 56
// 位测试：返回 (bitmap[bit/8] >> (bit%8)) & 1；bitmap = D_AA0000 + -0x7370（对应 ROM 的 lui 0xAA0000 + lbu 偏移）。
extern unsigned char D_AA0000[];

int FUN_001052c8(int bit)
{
    return (*(unsigned char *)(D_AA0000 + (bit / 8) + -0x7370) >> (bit % 8)) & 1;
}
