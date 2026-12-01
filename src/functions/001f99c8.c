// FUNCTION: SLPM 0x001F99C8  size 224  core 224  (MISS 184/224，35 词：头指针物化方式)
// 信号量保护的链表摘除：WaitSema(D_00256714) → 从 D_86C1F8 头遍历，按 p[8] == key 命中；
// 命中则把 p[0x14] 写回头指针、若 p[0xC] 非空且不等于 key 则 FUN_001fb078 释放，SignalSema 后返回节点；
// 未命中则 SignalSema 并尾调 FUN_001fac30。
// 差因：ROM 先用 lui+addiu 把 &D_86C1F8 物化到 v1、再 lw 出链表头（v1 在循环里复用成 p+0x14）；
//   C 写 *(int**)D_86C1F8 会被 GCC 直接绝对寻址（少 2 词）；改局部 int **head 又会把 head 跨调用保存、帧 0x20→0x30（44 词，更差）。
extern int FUN_002059e0(int a0);
extern int FUN_002059c0(int a0);
extern char D_86C1F8[];
extern int D_00256714;
extern void FUN_001fb078(int a0);
extern void FUN_001fac30(void);

int *FUN_001f99c8(int key)
{
    int *p;

    FUN_002059e0(D_00256714);
    p = *(int **)D_86C1F8;
    while (p != 0) {
        if (*(int *)((char *)p + 8) == key) {
            int *old = *(int **)((char *)p + 0xC);

            *(int *)D_86C1F8 = *(int *)((char *)p + 0x14);
            if (old != 0 && (int)old != key)
                FUN_001fb078((int)old);
            FUN_002059c0(D_00256714);
            return p;
        }
        p = *(int **)((char *)p + 0x14);
    }
    FUN_002059c0(D_00256714);
    FUN_001fac30();
}
