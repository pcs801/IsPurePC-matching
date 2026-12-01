// FUNCTION: SLPM 0x001CBA08  size 64  core 64
extern char D_00241AA4[];
extern void FUN_001cb960(void);

void FUN_001cba08(void)
{
    int *p = (int *)D_00241AA4;

    if (*p == 0)
        FUN_001cb960();
    *p = *p + 1;
}
