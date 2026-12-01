// FUNCTION: SLPM 0x001F5B18  size 152  core 152  (MISS，差 31-37 词：帧 0x30 vs 0x20)
// 三只同族（信号量等待 + 轮询 + 读结果）：初始化 0x1、模板 D_00255E40、n=0x3、信号量 D_002542EC
// ROM 结构：if (FUN_001f4f40(1) == 0) return -1;
//   p = D_002554C0; FUN_00209838(D_00255E40, 0x3, 0, 0, 0, p, 4, 0, <第9参=0 在 sp+0>)；
//   若 <0 → SignalSema(D_002542EC) 返回 -1；否则 v = *(int*)(p|0x20000000)、SignalSema、return v。
// 差：ROM 帧 0x30（sp+0 起 16 字节参数溢出/局部区，s0@0x10、ra@0x20），我们只出 0x20；
//   且 prologue 中 addiu a0,const 与 sd 的发射序不同。试过 int buf[4] 与把 buf[0] 当第 9 参 → 更差（s0 跑到 0x20）。
extern int FUN_001f4f40();
extern int FUN_00209838();
extern void FUN_002059c0(int a0);
extern char D_002554C0[];
extern char D_00255E40[];
extern int D_002542EC;

int FUN_001f5b18(void)
{
    char *p;
    int v;

    if (FUN_001f4f40(1) == 0)
        return -1;
    p = D_002554C0;
    if (FUN_00209838(D_00255E40, 0x3, 0, 0, 0, p, 4, 0, 0) < 0) {
        FUN_002059c0(D_002542EC);
        return -1;
    }
    v = *(int *)((int)p | 0x20000000);
    FUN_002059c0(D_002542EC);
    return v;
}
