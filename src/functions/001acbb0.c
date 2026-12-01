// FUNCTION: SLPM 0x001ACBB0  size 104  core 104  (begin/work/end wrapper, returns work result)
extern void FUN_001af7d0(void);
extern int FUN_001acc18(int a0, int a1, int a2, int a3);
extern void FUN_001af7e8(void);
int FUN_001acbb0(int a0, int a1, int a2, int a3)
{
    int r;
    FUN_001af7d0();
    r = FUN_001acc18(a0, a1, a2, a3);
    FUN_001af7e8();
    return r;
}
