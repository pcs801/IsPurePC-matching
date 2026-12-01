// FUNCTION: SLPM 0x001C7218  size 96  core 96  (state guard + vtable call + halve)
extern int D_00238870;
extern int D_00238868;
int FUN_001c7218(char *a0)
{
    int *p;
    int v;
    if (D_00238870 != 1)
        return 0;
    if (D_00238868 <= 0)
        return 0;
    p = *(int **)(*(int *)(a0 + 8) + 8);
    v = (*(int (**)(int, int))((char *)*(int **)p + 0x24))((int)p, 0);
    return v / 2;
}
