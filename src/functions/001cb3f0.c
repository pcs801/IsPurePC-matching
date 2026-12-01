// FUNCTION: SLPM 0x001CB3F0  size 152  core 148
// the ROM copies a0 into a2 before the first compare, then tests a2 for the second bound
extern char D_02696A8[];
extern char D_02696C8[];
extern char D_08659A0[];
extern void FUN_001cafe0(char *a0);

void FUN_001cb3f0(int a0, int a1)
{
    int b;
    char *p;
    int idx;

    b = a0;
    if (a1 >= 6) {
        FUN_001cafe0(D_02696A8);
        return;
    }
    if (b >= 8) {
        FUN_001cafe0(D_02696C8);
        return;
    }
    idx = a1 * 12 + b * 72;
    p = D_08659A0 + idx;
    *(int *)p = 0;
    *(int *)(D_08659A0 + 4) = 0;
    *(int *)(p + 8) = 0;
}
