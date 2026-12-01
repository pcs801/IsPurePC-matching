// FUNCTION: SLPM 0x001CA608  size 160  core ~80
// stores a0/a1 and the two words at t1 into D_0865780[0..3], then tails FUN_001c01a8(0x27, D_0865780, 4, 0, 0)
extern char D_0865780[];
extern void FUN_001c01a8(int a0, char *a1, int a2, int a3, int t0);

void FUN_001ca608(int a0, int a1, int a2, int a3, int t0, int *t1)
{
    *(int *)D_0865780 = a0;
    *(int *)(D_0865780 + 4) = a1;
    *(int *)(D_0865780 + 8) = t1[0];
    *(int *)(D_0865780 + 0xC) = t1[1];
    FUN_001c01a8(0x27, D_0865780, 4, 0, 0);
}
