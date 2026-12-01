// FUNCTION: SLPM 0x0012D658  size 40  core 36
extern char D_002144C0[];
extern void FUN_00107d88(int a0);

void FUN_0012d658(int idx)
{
    FUN_00107d88(*(int *)(D_002144C0 + idx * 4));
}
