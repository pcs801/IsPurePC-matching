// FUNCTION: SLPM 0x001AAD60  size 120  core 120  (MISS 116/116，17 词)
// 长度已对，差在帧 0x30 vs 0x20 与 s0/s1 分配 —— ROM 因 5 参 + 栈保存需 0x30，GCC 判无需。
extern int FUN_001a9ed0(int a0, int a1, int *a2, int a3, int a4);

int FUN_001aad60(int a0, int *p, int a2, int *q)
{
    p[0] = a2;
    if (q != 0)
        p[1] = q[0];
    else
        p[1] = 0;
    if (FUN_001a9ed0(a0, 0x35, p, 8, 8) < 0)
        return -0x21E;
    if (q == 0)
        return p[0];
    q[0] = p[1];
    return p[0];
}
