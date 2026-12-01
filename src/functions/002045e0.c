// FUNCTION: SLPM 0x002045E0  size 208  core 204  (MISS 204/208，37 词：s0/s1 分工与 64 位拼装次序)
// 语义：两次 FUN_002042c0 各取一个 64 位量（第二参是 int* 输出槽）；
//   v1 = p[4] - q[4]; v1 <<= 5; v0 = b0[0] - b1[0] + v1；
//   若 v0 > 0 则把 s2 高 32 位加上 (v0<<20) 后写回（保留低 32 位），否则对 t0 做对称的减法；
//   最后 FUN_001f8d78((int)s2, (int)t0)。
// 差因：ROM 先保存 s1=a1（第二参数）再保存 s0=a0，导致后续所有寄存器分工与我们的相反（整段错位）。
extern long long FUN_002042c0(int *a0, int *a1);
extern void FUN_001f8d78(int a0, int a1);

void FUN_002045e0(int *p, int *q)
{
    int b0[1];
    int b1[1];
    long long s2;
    long long t0;
    int v0;
    int v1;

    s2 = FUN_002042c0(p, b0);
    t0 = FUN_002042c0(q, b1);
    v1 = p[4] - q[4];
    v1 <<= 5;
    v0 = b0[0] - b1[0];
    v0 = v0 + v1;
    if (v0 > 0)
        s2 = (s2 & 0xFFFFFFFF) | ((long long)((int)(s2 >> 32) + (v0 << 20)) << 32);
    else
        t0 = (t0 & 0xFFFFFFFF) | ((long long)((int)(t0 >> 32) - (v0 << 20)) << 32);
    FUN_001f8d78((int)s2, (int)t0);
}
