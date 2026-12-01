// FUNCTION: SLPM 0x001D0BB8  size 184  core 184  (MISS 180/184，33 词：prologue 计算与保存次序)
// 分配器初始化：p2 = (a0+7)&~7；FUN_001fbb84(p2, 0, 0xA28) 清零头部；p2 = (p2+0xA2F)&~7；
//   若 (unsigned)(p2+0x101C) < a1 则返回 0；r = FUN_001d2048(p2)；*(int*)(a0+0x1B0) = r；
//   r==0 返回 0；*(int*)a0 = (a0+0x23)&~0x1F；FUN_001fbb84(a0+0x1E4, 0, 8)；*(char*)(a0+0x1A4)=1；返回 a0。
// 差因：ROM 先 sd s0/s0=-8 再算 (a0+7)&~7，GCC 把对齐运算提到帧保存之前（整段后移 1-2 词）。
//   试过分步写 p2（p2=a0+7; p2&=~7; …）反而把帧收成 0x20（42 词），已回退。
extern void FUN_001fbb84(int a0, int a1, int a2);
extern int FUN_001d2048(int a0);

int FUN_001d0bb8(int a0, unsigned int a1)
{
    int p2 = (a0 + 7) & ~7;
    int r;

    FUN_001fbb84(p2, 0, 0xA28);
    p2 = (p2 + 0xA2F) & ~7;
    if ((unsigned int)(p2 + 0x101C) < a1)
        return 0;
    r = FUN_001d2048(p2);
    *(int *)(a0 + 0x1B0) = r;
    if (r == 0)
        return 0;
    *(int *)a0 = (a0 + 0x23) & ~0x1F;
    FUN_001fbb84(a0 + 0x1E4, 0, 8);
    *(char *)(a0 + 0x1A4) = 1;
    return a0;
}
