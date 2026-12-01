// FUNCTION: SLPM 0x00107CB8  size 88  core 88
// 按 idx 取 0x4E280 字节步长的表项（D_281580）；若 [+3] 非 0 则 FUN_001b7da8(p[1], 0) 与 FUN_001b6fa0(p[1])，
// 最后把 [+3] 清 0。ROM 的 mult a0,a0,0x4E280 就是普通乘法。
extern char D_281580[];
extern void FUN_001b7da8(int a0, int a1);
extern void FUN_001b6fa0(int a0);

void FUN_00107cb8(int idx)
{
    char *p = D_281580 + idx * 0x4E280;

    if (*(unsigned char *)(p + 3) != 0) {
        FUN_001b7da8(*(int *)(p + 4), 0);
        FUN_001b6fa0(*(int *)(p + 4));
    }
    *(char *)(p + 3) = 0;
}
