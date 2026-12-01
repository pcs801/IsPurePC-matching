// FUNCTION: SLPM 0x0010FC50  size 96  core 96  (guarded tail call with defaulted w/h)
extern int D_0026FE70;
extern char D_829940[];
extern void FUN_00111070(int a0, int a1, int a2);
void FUN_0010fc50(void)
{
    int v;
    int w;
    int h;
    v = D_0026FE70;
    if (v == 0)
        return;
    w = *(int *)D_829940;
    h = *(int *)(D_829940 + 4);
    if (w == 0)
        w = 0x280;
    if (h == 0)
        h = 0x1E0;
    if (*(int *)(v + 0x38) != 0)
        FUN_00111070(*(int *)(v + 0x34), w, h);
    else
        FUN_00111070(*(int *)(v + 8), w, h);
}
