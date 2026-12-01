// FUNCTION: SLPM 0x0016DE48  size 184  core 184  (two functions: +0 and +0x60)
extern int D_00270590;
extern char D_00218DB8[];
extern char D_A98D9D[];
extern char D_A98D9F[];
extern char FUN_0016B238[];
extern void FUN_001699d8(int, int, int, int);
extern void FUN_00169478(int a0, void *a1, int a2, int a3);
void FUN_0016de48(int a0)
{
    int idx;
    int t;
    int u;
    idx = D_00270590;
    t = *(int *)(D_00218DB8 + idx * 16);
    u = *(int *)(0x860000 + idx * 36 - 0x1BE8);
    FUN_001699d8(a0, (int)D_A98D9D, *(int *)(t + u * 4), (int)FUN_0016B238);
}
void FUN_0016dea8(int a0)
{
    int idx;
    int t;
    int u;
    idx = D_00270590;
    t = *(int *)(D_00218DB8 + idx * 16);
    u = *(int *)(0x860000 + idx * 36 - 0x1BE8);
    FUN_00169478(a0, D_A98D9F, *(int *)(t + u * 4), 0);
}
