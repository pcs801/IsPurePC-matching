// FUNCTION: SLPM 0x001C76E0  size 312  core 308  (six functions in one symbol)
extern int D_00238870;
extern int D_00238868;
extern char D_00268F28[];
extern int FUN_001b2390(void *a0);

int FUN_001c76e0(void)
{
    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    FUN_001b2390(D_00268F28);
    return 0;
}

int FUN_001c7728(int a0)
{
    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    return *(int *)(a0 + 0x30);
}

int FUN_001c7758(int a0)
{
    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    return *(int *)(a0 + 0x38);
}

int FUN_001c7788(int a0, int a1)
{
    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    return *(int *)(a0 + a1 * 4 + 0x40);
}

int FUN_001c77c0(int a0)
{
    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    return *(int *)(a0 + 0x5C);
}

int FUN_001c77f0(void)
{
    if (D_00238870 == 1 && D_00238868 > 0)
        return 0x10;
    return 0x10;
}
