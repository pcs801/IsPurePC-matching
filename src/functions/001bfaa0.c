// FUNCTION: SLPM 0x001BFAA0  size 128  core 128  (MISS 124/128，10 词)
// 线程启动包装：FUN_00209a78(D_00230F10, GetThreadId()) →
// FUN_00209b10(D_00230EC8, D_00230604, FUN_001bf9f0, D_00230F30, 0, 0, D_00230F10) →
// *(int*)D_00230608 = 1 → FUN_00209f28(D_00230F10) → return 0。
// 差：ROM 把 sw v1,0(v0) 排在 jal 之前，ee-gcc 把该 store 调度进 jal 延迟槽（并少 1 词）。
// 已试：局部 r 承接、store 前后位置调整 → 不动，判调度墙。
extern int FUN_00205890(void);
extern int FUN_00209a78(char *a0, int a1);
extern int FUN_00209b10(char *a0, int a1, void *a2, char *a3, int a4, int a5, char *a6);
extern int FUN_00209f28(char *a0);
extern void FUN_001bf9f0(void);
extern char D_00230F10[];
extern char D_00230EC8[];
extern char D_00230F30[];
extern int D_00230604;
extern char D_00230608[];

int FUN_001bfaa0(void)
{
    char *p = D_00230F10;
    int r;

    FUN_00209a78(p, FUN_00205890());
    r = FUN_00209b10(D_00230EC8, D_00230604, FUN_001bf9f0, D_00230F30, 0, 0, p);
    *(int *)D_00230608 = 1;
    FUN_00209f28(p);
    return 0;
}
