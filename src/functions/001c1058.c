// FUNCTION: SLPM 0x001C1058  size 56  core 56
// 路径分隔符归一化：把 '\\' 转成 '/'，小写字母先转大写。ROM 用 movn（v1 != 0 时取 a）。
int FUN_001c1058(int c)
{
    int a = (signed char)c;
    int orig = a;

    if ((unsigned)(a - 0x61) < 0x1A)
        a = (signed char)(((a - 0x20) << 24) >> 24);
    if ((orig ^ 0x5C) == 0)
        return 0x2F;
    return a;
}
