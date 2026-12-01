// FUNCTION: SLPM 0x001BF840  size 144  core 144
// pre-call, mid call, error report if negative, post call, return the mid result
extern char D_00267840[];
extern void FUN_001bf690(char *a0, int a1, int a2);
extern int FUN_0020b7f0(char *a0, int a1, int a2);
extern void FUN_00208450(char *a0, int a1);
extern void FUN_001bf6c8(void);

int FUN_001bf840(char *a0, int a1, int a2)
{
    int r;

    FUN_001bf690(a0, a1, a2);
    r = FUN_0020b7f0(a0, a1, a2);
    if (r < 0)
        FUN_00208450(D_00267840, r);
    FUN_001bf6c8();
    return r;
}
