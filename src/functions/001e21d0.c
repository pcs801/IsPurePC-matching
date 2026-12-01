// FUNCTION: SLPM 0x001E21D0  size 96  core 96
extern int FUN_001e1d60(int a0);
extern void FUN_001e1c68(char *a0);

void FUN_001e21d0(char *a0, int a1, int a2)
{
    char *s0;
    int s1;
    int s2;

    s0 = a0;
    s2 = a2;
    s1 = FUN_001e1d60(a1);
    FUN_001e1c68(s0);
    if (*(int *)(s0 + 0x10) != -1)
        *(int *)(s0 + 0x10) = s1;
    *(int *)(s0 + 0x20) = s2;
    *(int *)s0 = (*(int *)s0 & -0xD) | 0x109;
}
