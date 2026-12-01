// FUNCTION: SLPM 0x0020A650  size 48  core 48
extern char D_002566DC[];
extern void FUN_0020a5f8(void);
extern void FUN_002059e0(int a0);

int FUN_0020a650(void)
{
    FUN_0020a5f8();
    FUN_002059e0(*(int *)D_002566DC);
    return 0;
}
