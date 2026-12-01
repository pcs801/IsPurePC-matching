// FUNCTION: SLPM 0x001D0F58  size 224  core 224
extern int FUN_001d0798(int a0);
extern int FUN_001d0588(int a0, int a1);
extern int FUN_001d1348(int a0, void *a1);
extern void FUN_001d1480(void *a0, void *a1);
extern void FUN_001d1568(int a0, void *a1, void *a2);
extern void FUN_001d16f0(int a0, void *a1, void *a2, void *a3, void *a4);

int FUN_001d0f58(char *a0)
{
    int one;
    int r;

    if (*(int *)(a0 + 0x1AC) == 0)
        return -1;
    r = FUN_001d0798(*(int *)(a0 + 0x1AC));
    if (r == -1)
        return -1;
    one = 1;
    if (r != one)
        return one;
    if (FUN_001d0588(*(int *)(a0 + 0x1AC), 0x14) == 0)
        return -1;
    if (FUN_001d1348(*(int *)(a0 + 0x1AC), a0 + 0x1B4) < 0)
        return -1;
    FUN_001d1480(a0 + 0x1B4, a0 + 0x1E4);
    FUN_001d1568(*(int *)(a0 + 0x1AC), a0 + 0x1E4, a0 + 0x220);
    FUN_001d16f0(*(int *)(a0 + 0x1AC), a0 + 0x1E4, a0 + 0x220, a0 + 0x320, a0 + 0x420);
    *(char *)(a0 + 0x1A5) = one;
    *(int *)(a0 + 0x1A8) = 0;
    return 0;
}
