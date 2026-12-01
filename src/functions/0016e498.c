// FUNCTION: SLPM 0x0016E498  (TU tu/0016de48 family, t561 recipe)
extern int D_00270590;
extern char D_00218DB8[];
extern char D_0085E418[];
extern char D_0A98DAD[];
extern void FUN_001699d8(int, int, int, int);

void FUN_0016e498(int a0)
{
    int idx;
    int t;
    int u;

    idx = D_00270590;
    t = *(int *)(D_00218DB8 + idx * 16);
    u = *(int *)(D_0085E418 + idx * 36);
    FUN_001699d8(a0, (int)D_0A98DAD, *(int *)(t + u * 4), 0);
}
