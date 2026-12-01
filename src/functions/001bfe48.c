// FUNCTION: SLPM 0x001BFE48  size 104  core 100  (MISS 108/100，17 词：循环形态)
// 收尾例程：p[2]=0；若 p[1]==1 则循环 FUN_001c02b0() 直到 p[1]!=1；然后 FUN_001bfb90(p[1])，
// 最后尾调 FUN_001fbb84(p, 0, 0x44)。
// 差因：ROM 是「先判一次 + do-while 回边」（bne 到公共尾 + beq 回边）；while 与 if{do-while} 两种写法
//   都生成 108 字节（比 ROM 多 8 字节），推测 GCC 把循环体复制成了两种形态。
extern void FUN_001c02b0(void);
extern void FUN_001bfb90(int a0);
extern void FUN_001fbb84(char *p, int a1, int a2);

void FUN_001bfe48(char *p)
{
    p[2] = 0;
    if (*(signed char *)(p + 1) == 1) {
        do {
            FUN_001c02b0();
        } while (*(signed char *)(p + 1) == 1);
    }
    FUN_001bfb90(*(int *)(p + 4));
    FUN_001fbb84(p, 0, 0x44);
}
