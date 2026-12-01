// FUNCTION: SLPM 0x001AB390  size 120  core 120  (MISS 116/120，28 词)
// 与 001AAD60 同构、命令字 0x23；ROM 帧 0x40（多存 s2），GCC 压到 0x20。
extern int FUN_001a9ed0(int a0, int a1, int *a2, int a3, int a4);

int FUN_001ab390(int a0, int *p, int a2, int *q)
{
    p[0] = a2;
    if (q != 0)
        p[1] = q[0];
    else
        p[1] = 0;
    if (FUN_001a9ed0(a0, 0x23, p, 0xC, 0xC) < 0)
        return -0x21E;
    if (q == 0)
        return p[0];
    q[0] = p[1];
    return p[0];
}
