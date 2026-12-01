// FUNCTION: SLPM 0x001C1E48  size 144  core 100
extern int FUN_001bf5a8(int a0);
extern void FUN_001bf840(int a0, int a1, char *a2);

int FUN_001c1e48(char *a0)
{
    char *s0;
    char *s1;
    int r;

    s0 = a0;
    FUN_001bf5a8(0x4000);
    s1 = s0 + 0x14;
    FUN_001bf840(*(int *)(s0 + 0x18), 1, s1);
    r = FUN_001bf5a8(0x4001);
    if (r < 0)
        return 0;
    return (*(int *)s1) ^ 1;
}
