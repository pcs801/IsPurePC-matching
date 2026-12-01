// FUNCTION: SLPM 0x001CAF10  size 40  core 40  (two functions in one symbol)
extern int D_00241AAC[];
extern void FUN_001cad78(int a0);

void FUN_001caf10(void)
{
    FUN_001cad78(1000);
}

int func_001CAF28(void)
{
    return D_00241AAC[0];
}
