// FUNCTION: SLPM 0x001C5348  size 136  core 136  (two functions in one symbol)
extern char D_002688E8[];
extern void FUN_001c4cf8(int a0, void *a1);
extern void FUN_001c4cb0(int a0);
extern void FUN_001c4cc8();

void FUN_001c5348(int a0)
{
    if (a0 == 0) {
        FUN_001c4cf8(0, D_002688E8);
        return;
    }
    FUN_001c4cb0(a0);
    *(char *)(a0 + 1) = 0;
    FUN_001c4cc8();
}

int FUN_001c5398(int a0)
{
    if (a0 == 0) {
        FUN_001c4cf8(0, D_002688E8);
        return 0;
    }
    return *(signed char *)(a0 + 1);
}
