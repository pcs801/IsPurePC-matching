// FUNCTION: SLPM 0x0018D3F0  size 176  core 176
extern int FUN_0019b408(int a0, int a1, int a2, int a3);
extern void FUN_0019b590(int a0);

void FUN_0018d3f0(char *p, int a1, int a2, int a3)
{
    *(int *)p = FUN_0019b408(27904, 29440, 75, 28);
    FUN_0019b590(*(int *)p);
    *(int *)(p + 8) = a1;
    *(int *)(p + 4) = a3;
    *(int *)(p + 12) = a2;
    *(int *)(p + 32) = 7;
    *(int *)(p + 28) = ((a2 + 15) >> 4) - 16;
    *(int *)(p + 44) = 0;
    *(int *)(p + 16) = 0;
    *(int *)(p + 20) = 0;
    *(int *)(p + 24) = 0;
    *(int *)(p + 36) = 0;
}
