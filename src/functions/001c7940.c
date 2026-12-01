// FUNCTION: SLPM 0x001C7940  size 232  core 228  (five functions in one symbol)
extern int D_00238870;
extern int D_00238868;
extern int D_0023BBE0;
extern char D_00268FF8[];
extern int FUN_001b2390(void *a0);

int FUN_001c7940(void)
{
    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    FUN_001b2390(D_00268FF8);
    return 0;
}

int FUN_001c7988(char *a0, int a1)
{
    char *q;

    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    q = a0 + a1 * 4;
    return *(int *)(*(int *)(q + 8) + 8);
}

int FUN_001c79c8(char *a0, int a1)
{
    char *q;

    if (D_00238870 == 1 && D_00238868 <= 0)
        return 0;
    q = a0 + a1 * 4;
    return *(int *)(*(int *)(q + 8) + 4);
}

void FUN_001c7a08(void)
{
    D_0023BBE0 = 0;
}

void FUN_001c7a18(void)
{
    D_0023BBE0 = 0;
}
