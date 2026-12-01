// FUNCTION: SLPM 0x001D2BF8  size 72  core 72  (MISS 4 词)
// 三段式夹心（FUN_001d2a88 / FUN_001d2c40 / FUN_001d2aa0，返回值透传）。
// ROM 绑定 s0=a0 / s1=a1；ee-gcc 给 s0=a1 / s1=a0（语义等价）。已试：局部 x/y 承接、原型调整 → 不变 → 分配墙。
// 注意：旧 src 里 callee 写成 FUN_001d2b40 是错的，ROM 是 FUN_001d2c40（已修）。
extern int FUN_001d2a88(int a0);
extern int FUN_001d2c40(int a0, int a1);
extern int FUN_001d2aa0(void);

int FUN_001d2bf8(int a0, int a1)
{
    int r;

    FUN_001d2a88(a0);
    r = FUN_001d2c40(a0, a1);
    FUN_001d2aa0();
    return r;
}
