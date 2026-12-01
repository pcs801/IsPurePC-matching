// FUNCTION: SLPM 0x001F4D98  size 152  core 152  (MISS，差 31-37 词：帧 0x30 vs 0x20)
// 三只同族（信号量等待 + 轮询 + 读结果）：初始化 0x2、模板 D_00255490、n=0xE、信号量 D_002542E8
// ROM 结构：if (FUN_001f4c40(2) == 0) return 0;
//   p = D_00254340; FUN_00209838(D_00255490, 0xE, 0, 0, 0, p, 4, 0, <第9参=0 在 sp+0>)；
//   若 <0 → SignalSema(D_002542E8) 返回 0；否则 v = *(int*)(p|0x20000000)、SignalSema、return v。
// 差：ROM 帧 0x30（sp+0 起 16 字节参数溢出/局部区，s0@0x10、ra@0x20），我们只出 0x20；
//   且 prologue 中 addiu a0,const 与 sd 的发射序不同。试过 int buf[4] 与把 buf[0] 当第 9 参 → 更差（s0 跑到 0x20）。
extern int FUN_001f4c40();
extern int FUN_00209838();
extern void FUN_002059c0(int a0);
extern char D_00254340[];
extern char D_00255490[];
extern int D_002542E8;

int FUN_001f4d98(void)
{
    char *p;
    int v;

    if (FUN_001f4c40(2) == 0)
        return 0;
    p = D_00254340;
    if (FUN_00209838(D_00255490, 0xE, 0, 0, 0, p, 4, 0, 0) < 0) {
        FUN_002059c0(D_002542E8);
        return 0;
    }
    v = *(int *)((int)p | 0x20000000);
    FUN_002059c0(D_002542E8);
    return v;
}
