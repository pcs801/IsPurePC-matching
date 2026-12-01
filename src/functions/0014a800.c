// FUNCTION: SLPM 0x0014A800  size 184  core 184
extern char *D_00270BC8;
extern int FUN_00104648(int a0);

void FUN_0014a800(void)
{
    char *p = D_00270BC8;
    int i;

    for (i = 27; i >= 0; i--)
        *(int *)(p + 24 + i * 4) = 1;
    *(int *)(p + 140) = 0;
    if (FUN_00104648(-32739) != 0)
        return;
    *(int *)(p + 120) = 0;
    *(int *)(p + 100) = 0;
    *(int *)(p + 88) = 0;
    *(int *)(p + 96) = 0;
    *(int *)(p + 112) = 0;
    *(int *)(p + 92) = 0;
    if (FUN_00104648(-32768) != 0)
        *(int *)(p + 112) = 1;
    *(int *)(p + 136) = 1;
    if (FUN_00104648(*(short *)0xB1EC18) == 0) {
        *(int *)(p + 136) = 0;
        *(int *)(p + 116) = 0;
    }
}