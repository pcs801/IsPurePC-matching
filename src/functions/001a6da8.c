// FUNCTION: SLPM 0x001A6DA8  size 120  core 120  (MISS 96/120，25 词：帧与索引算式重排)
// 索引 i 的表项（步长 28）取 +0x10 处基址，再按 FUN_001a6e20(i) 返回值的 2 倍偏移读两字节，
// 用 r 的高 16 位做高位拼成 (r & 0xFF00) | b0 | (b1 << 8)。
extern char D_1BA0D98[];
extern int FUN_001a6e20(int a0);

int FUN_001a6da8(int i)
{
    int *p = (int *)(D_1BA0D98 + i * 28);
    int r = FUN_001a6e20(i);
    unsigned char *q = (unsigned char *)(p[4] + r * 2);

    return (r & 0xFF00) | q[0] | (q[1] << 8);
}
