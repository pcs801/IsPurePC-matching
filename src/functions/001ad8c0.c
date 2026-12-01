// FUNCTION: SLPM 0x001AD8C0  size 168  core 164  (MISS 172/164，25 词：a1/a3 零装载次序)
// 语义：a1==0 → FUN_001cf618(D_00265378) 且 -1；否则 p[0x30]=a2、p[0x10]=0、p[0xC]=0xFFFFF、
//   FUN_001b4650(p[1], 0, a2, 0, 0xFFFFF)；若 FUN_001b4828(p[1])==4 → FUN_001b4768(p[1]) 且 -1；
//   若 p[0xC] != 0xFFFFF → 0；否则 p[0xC] = FUN_001aed38(p) 并返回 0。
// 差：ROM 先装 a3=0 再装 a1=0（w17/w19），我们反序；另 bnel 的偏移差 2。
// ★ 关键修正：FUN_001b4650 的第 3 实参必须传 **a2**（原参），不是 0（ROM 未重设 a2）——写错多 1 词并整体错位。
extern char D_00265378[];
extern int FUN_001cf618(char *a0);
extern void FUN_001b4650(int a0, int a1, int a2, int a3, int a4);
extern int FUN_001b4828(int a0);
extern void FUN_001b4768(int a0);
extern int FUN_001aed38(int a0);

int FUN_001ad8c0(int *p, int a1, int a2)
{
    if (a1 == 0) {
        FUN_001cf618(D_00265378);
        return -1;
    }
    p[0x30 / 4] = a2;
    p[0x10 / 4] = 0;
    p[0xC / 4] = 0xFFFFF;
    FUN_001b4650(p[0x4 / 4], 0, a2, 0, 0xFFFFF);
    if (FUN_001b4828(p[0x4 / 4]) == 4) {
        FUN_001b4768(p[0x4 / 4]);
        return -1;
    }
    if (p[0xC / 4] != 0xFFFFF)
        return 0;
    p[0xC / 4] = FUN_001aed38((int)p);
    return 0;
}
