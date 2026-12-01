// FUNCTION: SLPM 0x001AF118  size 128  core 120
// 5-arg skeleton (same family as t575): r = MID(...) with pre/post calls
extern void FUN_001af7d0(char *, int, int, int, int);
extern int FUN_001af190(char *, int, int, int, int);
extern void FUN_001af7e8(void);

int FUN_001af118(char *a0, int a1, int a2, int a3, int t0)
{
    int r;

    FUN_001af7d0(a0, a1, a2, a3, t0);
    r = FUN_001af190(a0, a1, a2, a3, t0);
    FUN_001af7e8();
    return r;
}
