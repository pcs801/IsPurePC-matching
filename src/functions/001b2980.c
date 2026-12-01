// FUNCTION: SLPM 0x001B2980  size 88  core 84  (MISS 4 词，与 0x001CBA08 同型)
// 守卫 lw 目标 v0 vs v1；尾部 ld ra,0x8 的调度位置。已试 ++ / 赋值 / 局部承接 → 不动。
extern int D_0022E938;
extern char D_0022E950[];
extern void FUN_001cc8e0(void);
extern void FUN_001fbb84(char *p, int a1, int a2);

void FUN_001b2980(void)
{
    int v = D_0022E938;

    if (v == 0) {
        FUN_001cc8e0();
        FUN_001fbb84(D_0022E950, 0, 2752);
    }
    D_0022E938 = D_0022E938 + 1;
}
