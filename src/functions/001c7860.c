// FUNCTION: SLPM 0x001c7860  size 80  core 80  (two functions in one symbol)
extern int D_00238870;
extern int D_00238868;
extern char D_00268F78[];
extern void FUN_001b2390(void *a0);

void FUN_001c7860 (void)
{
    if (D_00238870 != 1 || D_00238868 > 0)
        FUN_001b2390(D_00268F78);
}

void FUN_001c78a8(void)
{
}
