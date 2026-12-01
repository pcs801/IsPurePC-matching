// FUNCTION: SLPM 0x001B8198  size 96  core 96  (MISS 92/96，4 词)
// 三段式 + float 转发（f12 一组调用前后夹 FUN_001ce9b8 / 尾调 FUN_001ce9c0）。
// 差：ROM 参数次序 a0=s0; mov.s f12,f20; a1=s1; a2=s2，我们 mov.s 落在最后；
// 且 ROM 末尾有 1 个对齐 nop（.text 需 96），我们的 .text 只到 92。
extern void FUN_001ce9b8(void);
extern void FUN_001b81f8(int a0, int a1, int a2, float f);
extern void FUN_001ce9c0(void);

void FUN_001b8198(int a0, int a1, int a2, float f)
{
    FUN_001ce9b8();
    FUN_001b81f8(a0, a1, a2, f);
    FUN_001ce9c0();
}
