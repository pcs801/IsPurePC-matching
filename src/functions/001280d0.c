// FUNCTION: SLPM 0x001280D0  size 168  core 168  (未完成：gp 反复取 + 双增量循环)
// 语义：g = *(GP-0x6ED8)（0x00270B18）；g[4] = a0；若 *(signed char*)(g+4) != 2 → *(int*)g = 0 并返回；
//   否则 *(int*)g = 0、g[6] = -1、*(int*)(g+0x1C) = 0、*(int*)(g+0x20) = 0、FUN_00177b58(g+0x2598)；
//   若 *(signed char*)(g+7) <= 0 返回；否则循环 n = g[7] 次调用 FUN_001a8208(ptr, 0, 8)，其中
//   ptr 每次 +0x3C、基址增量 +0x2C（即第 i 次的 ptr = g + 0x10 + i*0x2C，i 从 1 起）。
// 未完成原因：gp 基址在同一块内被反复重取（每条语句一次），C 层写全局会多 lw、写局部又会让指针跨调用
//   存活把帧撑大（本系列 gp-reuse 墙，见 0x0013EDE8/0x0012D0C8 同族结论）。
extern char *D_00270B18;
extern void FUN_00177b58(char *a0);
extern void FUN_001a8208(char *a0, int a1, int a2);

void FUN_001280d0(int a0)
{
    int i;
    int n;

    D_00270B18[4] = (char)a0;
    if (*(signed char *)(D_00270B18 + 4) != 2) {
        *(int *)D_00270B18 = 0;
        return;
    }
    *(int *)D_00270B18 = 0;
    *(signed char *)(D_00270B18 + 6) = -1;
    *(int *)(D_00270B18 + 0x1C) = 0;
    *(int *)(D_00270B18 + 0x20) = 0;
    FUN_00177b58(D_00270B18 + 0x2598);
    n = *(signed char *)(D_00270B18 + 7);
    for (i = 0; i < n; i++)
        FUN_001a8208(D_00270B18 + 0x10 + i * 0x2C, 0, 8);
}
