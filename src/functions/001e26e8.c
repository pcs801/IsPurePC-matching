// FUNCTION: SLPM 0x001E26E8  size 56  core 56
extern void FUN_001e3b38(int a0);

void FUN_001e26e8(char *a0)
{
    FUN_001e3b38(*(int *)(a0 + 8));
    *(int *)a0 = 0;
    *(int *)(a0 + 8) = 0;
    *(int *)(a0 + 4) = 0;
}
