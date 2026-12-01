// FUNCTION: SLPM 0x001BC118  size 64  core 64  (framed tail-dispatch on signed byte at +9)
extern int FUN_001bbec8(char *a0);
extern int FUN_001bbe68(char *a0);
int FUN_001bc118(char *a0)
{
    if (*(signed char *)(a0 + 9) == 2)
        return FUN_001bbec8(a0);
    else if (*(signed char *)(a0 + 9) == 1)
        return FUN_001bbe68(a0);
}
