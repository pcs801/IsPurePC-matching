// FUNCTION: SLPM 0x001236A0  size 176  core 176  (MISS 176/176，13 词：循环控制与寄存器分工)
// gp：base = D_00270CB0（GP-0x6D40）。p = base + *(int*)base * 24568；q = p+0x18；r = p+0x5C3C。
// 语义：先按 idx = (q[0x80] + q[0x84]*22)*2 把 r[idx]/r[idx+1] 清 0；n<=0 时只把 q[0x80] 清 0 返回；
//   否则循环 n 次：q[0x84] += 1，用新值重算 idx 并清两个字节。
// 差因：ROM 的 blez 延迟槽是提前写 sw zero,0x80(a2)，并把循环尾的 sb 对排在 bnez 延迟槽里；
//   GCC 把首对 sb 与 sw 的次序换掉（w22-24），其余是寄存器分工差。
// 试过交换两条 sb 的源码次序 → 13 词（从 16 降），仍不对。
extern char *D_00270CB0;

void FUN_001236a0(int n)
{
    char *b = D_00270CB0;
    char *p = b + (*(int *)b) * 24568;
    char *q = p + 0x18;
    char *r = p + 0x5C3C;
    int idx;

    idx = (*(int *)(q + 0x80) + *(int *)(q + 0x84) * 22) * 2;
    *(char *)(r + idx) = 0;
    *(char *)(r + idx + 1) = 0;
    if (n <= 0) {
        *(int *)(q + 0x80) = 0;
        return;
    }
    for (;;) {
        int v = *(int *)(q + 0x84) + 1;

        *(int *)(q + 0x84) = v;
        idx = (*(int *)(q + 0x80) + v * 22) * 2;
        *(char *)(r + idx) = 0;
        *(char *)(r + idx + 1) = 0;
        if (--n == 0)
            break;
    }
}
