// FUNCTION: SLPM 0x001BF8B8  size 104  core 104
extern void FUN_001bf690(int a0, int a1);
extern int FUN_0020ac78(int a0, int a1);
extern void FUN_00208450(char *msg, int a1);
extern void FUN_001bf6c8(void);
extern char D_00267860[];

int FUN_001bf8b8(int a0, int a1)
{
    int r;

    FUN_001bf690(a0, a1);
    r = FUN_0020ac78(a0, a1);
    if (r < 0)
        FUN_00208450(D_00267860, r);
    FUN_001bf6c8();
    return r;
}
