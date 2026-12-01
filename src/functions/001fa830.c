// FUNCTION: SLPM 0x001FA830  size 96  core 92  (MISS 92/92 长度对，4 词)
// 拆 32 位浮点位域到 out[0..3]（out[0]=类型 2/3、out[1]=符号、out[2]=阶-0x7F、out[3]=尾数<<7|0x40000000）。
// 唯一差：exp==0 分支 ROM 只用 v0 一个寄存器既存 out[0] 又当返回值（jr ra 延迟槽里 sw v0），
// 我们出 v1 存 + v0 返回两条常量。已试 return out[0] = 2; / out[0]=2;return 2; / 局部 r 三种写法，结果一致 → 常量重复寄存器墙。
int FUN_001fa830(unsigned int *p, int *out)
{
    unsigned int v = *p;
    unsigned int exp = (v >> 23) & 0xFF;
    int mant = v & 0x7FFFFF;

    out[1] = v >> 31;
    if (exp == 0) {
        out[0] = 2;
        return 2;
    }
    out[2] = exp - 0x7F;
    out[0] = 3;
    return out[3] = (mant << 7) | 0x40000000;
}
