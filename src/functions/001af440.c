// FUNCTION: SLPM 0x001AF440  size 56  core 56
extern void FUN_001af7d0(int a0);
extern int FUN_001af478(int a0);
extern void FUN_001af7e8(void);

int FUN_001af440(int a0)
{
    int r;

    FUN_001af7d0(a0);
    r = FUN_001af478(a0);
    FUN_001af7e8();
    return r;
}
