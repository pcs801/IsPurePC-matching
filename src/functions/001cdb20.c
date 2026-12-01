// FUNCTION: SLPM 0x001CDB20  size 232  core 232  (MISS 236/232，5 词：首分支 bne vs bnel + 尾部多 1 条 li 0)
// 状态分派：st = *(short*)(p+0x98)。**每个分支末尾各读一次 *(int*)(p+0xFC)**（这样才复现 ROM 把
// lw v0,0xFC 复制进各分支 b 延迟槽的形态 —— 这是本轮把 16 词降到 5 词的关键改动）。
// 分支顺序按 ROM：0 / 0xA / 2 / 3 / 4 / 1 / 0xF，各调一个处理函数；公共尾 v != 0 时尾调 FUN_001cdc08(p)。
// 剩余 5 词：① 首条比较 ROM 出 bnel（likely）、我们出 bne；② 尾部多一条 li v0,0（ROM 的返回 0 由 beqz 保证）。
extern void FUN_001cd9d0(void);
extern void FUN_001cc588(void);
extern void FUN_001cdee8(void);
extern void FUN_001d3d08(void);
extern void FUN_001d4770(void);
extern void FUN_001ce8d0(void);
extern void FUN_001cc388(void);
extern int FUN_001cdc08(int *p);

int FUN_001cdb20(int *p)
{
    short st = *(short *)((char *)p + 0x98);
    int v;

    if (st == 0) {
        FUN_001cd9d0();
        v = *(int *)((char *)p + 0xFC);
    } else if (st == 0xA) {
        FUN_001cc588();
        v = *(int *)((char *)p + 0xFC);
    } else if (st == 2) {
        FUN_001cdee8();
        v = *(int *)((char *)p + 0xFC);
    } else if (st == 3) {
        FUN_001d3d08();
        v = *(int *)((char *)p + 0xFC);
    } else if (st == 4) {
        FUN_001d4770();
        v = *(int *)((char *)p + 0xFC);
    } else if (st == 1) {
        FUN_001ce8d0();
        v = *(int *)((char *)p + 0xFC);
    } else if (st == 0xF) {
        FUN_001cc388();
        v = *(int *)((char *)p + 0xFC);
    } else {
        v = *(int *)((char *)p + 0xFC);
    }
    return v ? FUN_001cdc08(p) : 0;
}
