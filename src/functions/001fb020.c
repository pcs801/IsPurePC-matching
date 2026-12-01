// FUNCTION: SLPM 0x001FB020  size 88  core 88
// 分配封装：FUN_001fbc48(D_002561B8) 进入临界区 → r = FUN_001fb318(D_002561B8, size) → FUN_001fbcc8 退出 → 返回 r。
extern int D_002561B8;
extern void FUN_001fbc48(int a0);
extern int FUN_001fb318(int a0, int a1);
extern void FUN_001fbcc8(int a0);

int FUN_001fb020(int size)
{
    int r;

    FUN_001fbc48(D_002561B8);
    r = FUN_001fb318(D_002561B8, size);
    FUN_001fbcc8(D_002561B8);
    return r;
}
