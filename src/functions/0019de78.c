// FUNCTION: SLPM 0x0019DE78  size 120  core 120  (MISS 84/120，22 词：分支形态被 GCC 重排)
// 按索引（步长 28）写入结构 +0xD 的字节：i<0 时用 +0x40C 字段作索引，否则先做 i 与上界的检查。
// 已知坑：把 D_1BA0938 + 4 写成 *(int *)(D_1BA0938 + 4) 会被 GCC 折叠成符号 D_1BA093C，
//   而 ROM 是 addiu D_1BA0938 再 lw 4(v1)；用局部 char *base 仍被折叠，需另找写法。
extern char D_1BA0938[];

void FUN_0019de78(int i, int c)
{
    char *base = D_1BA0938;
    char *p;

    if (i < 0) {
        p = (char *)(*(int *)(base + 4) + *(int *)(base + 0x40C) * 28);
    } else {
        if (i >= *(int *)(base + 8))
            return;
        p = (char *)(*(int *)(base + 4) + i * 28);
    }
    p[0xD] = c;
}
