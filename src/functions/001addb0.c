// FUNCTION: SLPM 0x001ADDB0  size 176  core 176  (MISS 2 词：buf[2] 载入落 v1 vs ROM 的 t0)
// 语义：r = FUN_001af250(a1, a2, 0, &buf[0..3])；r<0 → -3；p[0x2C]=buf[1]、p[0x10]=0、p[0x30]=buf[0]；
//   r2 = FUN_001af428(a1)；p[0xC]=buf[2]；FUN_001b4650(p[1], r2, p[0x30], buf[1])；
//   若 FUN_001b4828(p[1])==4 → FUN_001b4768(p[1]) 且 -1；否则 0。
// ★ 三条 store 必须按 0x2C / 0x10 / 0x30 的源码顺序写（ROM 发射序 0x30/0x10/0x2C）。
// 已试收 2 词：① 具名局部 int t = buf[2] → 仍 2 词（t0 vs v1）；② 把赋值移到 FUN_001af428 之前 → 9 词更差，均已回退。
extern int FUN_001af250(int a0, int a1, int a2, int *a3, int *a4, int *a5, int *a6);
extern int FUN_001af428(int a0);
extern void FUN_001b4650(int a0, int a1, int a2, int a3);
extern int FUN_001b4828(int a0);
extern void FUN_001b4768(int a0);

int FUN_001addb0(int *p, int a1, int a2)
{
    int buf[4];
    int r;

    r = FUN_001af250(a1, a2, 0, &buf[0], &buf[1], &buf[2], &buf[3]);
    if (r < 0)
        return -3;
    p[0x2C / 4] = buf[1];
    p[0x10 / 4] = 0;
    p[0x30 / 4] = buf[0];
    r = FUN_001af428(a1);
    p[0xC / 4] = buf[2];
    FUN_001b4650(p[0x4 / 4], r, p[0x30 / 4], buf[1]);
    if (FUN_001b4828(p[0x4 / 4]) == 4) {
        FUN_001b4768(p[0x4 / 4]);
        return -1;
    }
    return 0;
}
