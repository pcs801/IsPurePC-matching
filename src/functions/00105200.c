// FUNCTION: SLPM 0x00105200  size 56  core 56
// 位测试：返回 (bitmap[bit/8] >> (bit%8)) & 1；bitmap = D_AA0000 + -0x73B0（对应 ROM 的 lui 0xAA0000 + lbu 偏移）。
extern unsigned char D_AA0000[];

int FUN_00105200(int bit)
{
    return (*(unsigned char *)(D_AA0000 + (bit / 8) + -0x73B0) >> (bit % 8)) & 1;
}
