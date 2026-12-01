// FUNCTION: SLPM 0x001C83C0  size 104  core 104
extern void FUN_001c7ac0(void);
extern int FUN_001c8428(int a0, int a1, int a2, int a3);
extern void FUN_001c7ad8(void);

int FUN_001c83c0(int a0, int a1, int a2, int a3)
{
    int r;

    FUN_001c7ac0();
    r = FUN_001c8428(a0, a1, a2, a3);
    FUN_001c7ad8();
    return r;
}
