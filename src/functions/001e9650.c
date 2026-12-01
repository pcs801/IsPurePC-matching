// FUNCTION: SLPM 0x001E9650  size 112  core 112  (MISS 15 词：小帧空槽)
// 语义：FUN_00208eb0(0) → FUN_00209a78(D_86B480, GetThreadId()) →
// FUN_00209b10(D_86B498, 0x80000704, FUN_001e96c0, D_86B440, 0, 0, D_86B480) →
// 尾调 FUN_00209f28(D_86B480)。GetThreadId=0x00205890。
// 未过原因：ROM 帧 -0x20（s0@0x0、ra@0x10，0x8 空槽），我们只能出 -0x10 → 小帧空槽墙。
extern int FUN_00208eb0(int a0);
extern int FUN_00205890(void);
extern int FUN_00209a78(char *a0, int a1);
extern int FUN_00209b10(char *a0, int a1, void *a2, char *a3, int a4, int a5, char *a6);
extern int FUN_00209f28(char *a0);
extern char D_86B480[];
extern char D_86B498[];
extern char D_86B440[];
extern void FUN_001e96c0(void);

void FUN_001e9650(void)
{
    FUN_00208eb0(0);
    FUN_00209a78(D_86B480, FUN_00205890());
    FUN_00209b10(D_86B498, 0x80000704, FUN_001e96c0, D_86B440, 0, 0, D_86B480);
    FUN_00209f28(D_86B480);
}
