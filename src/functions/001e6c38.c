// FUNCTION: SLPM 0x001E6C38  size 104  core 104  (MISS 96/104，22 词：帧与小局部)
// 4 只同族之一（0x001E6C38/6CA0/6D08/6D70）：*(int*)D_866380 = 0xC/(0xD/0x12/0x14)；
// 8 参调用 FUN_00209838(D_866140,1,0,D_866380,0x80,D_866380,0x80,0)；bgezl 成功则返回 D_866380+0xC/8。
// 差在 ROM 帧 0x30（sp+0 有一个 sw zero 局部、s0@0x10、ra@0x20），我们只出 0x10 且局部被优化掉。
extern char D_866380[];
extern char D_866140[];
extern int FUN_00209838(char *a0, int a1, int a2, char *a3, int a4, char *a5, int a6, int a7);

int FUN_001e6c38(void)
{
    int pad;

    *(int *)D_866380 = 0xC;
    pad = 0;
    if (FUN_00209838(D_866140, 1, 0, D_866380, 0x80, D_866380, 0x80, 0) >= 0)
        return *(int *)(D_866380 + 0xC);
    return pad;
}
