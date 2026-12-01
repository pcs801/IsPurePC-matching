// FUNCTION: SLPM 0x001BF788  size 184  core 184  (MISS 8 词：int→long long 符号扩展的位置)
// 语义：FUN_001bf690(a0,a1,a2) → 若 D_002305D8==1 走 FUN_0020d2e0(a0,(long long)a1,a2,D_002305D8)
//   否则走 FUN_0020b080()；结果 <0 时按分支用 D_00267800 / D_00267820 调 FUN_00208450；
//   最后 FUN_001bf6c8() 并返回结果。
// 差：ROM 在 bne 之前就做了 dsll32/dsra32 的符号扩展（a1 两次使用），我们只在调用点扩展。
extern void FUN_001bf690(int a0, int a1, int a2);
extern int FUN_0020d2e0(int a0, long long a1, int a2, int a3);
extern int FUN_0020b080(void);
extern void FUN_00208450(char *a0, int a1);
extern void FUN_001bf6c8(void);
extern int D_002305D8;
extern char D_00267800[];
extern char D_00267820[];

int FUN_001bf788(int a0, int a1, int a2)
{
    int r;

    FUN_001bf690(a0, a1, a2);
    if (D_002305D8 == 1) {
        r = FUN_0020d2e0(a0, (long long)a1, a2, D_002305D8);
        if (r < 0)
            FUN_00208450(D_00267800, r);
    } else {
        r = FUN_0020b080();
        if (r < 0)
            FUN_00208450(D_00267820, r);
    }
    FUN_001bf6c8();
    return r;
}
