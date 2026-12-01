// FUNCTION: SLPM 0x0016E650  (184-byte core: two functions)
extern int D_00270590;
extern char D_00218DB8[];
extern char D_0085E418[];
extern char D_A98DB4[];
extern char D_0A98DB1[];
extern char D_0016BDE8[];
extern void FUN_00169478(int, int, int, int);
extern void FUN_001699d8(int, int, int, int);

void FUN_0016e650(int a0)
{
    int idx;
    int t;
    int u;

    idx = D_00270590;
    t = *(int *)(D_00218DB8 + idx * 16);
    u = *(int *)(D_0085E418 + idx * 36);
    FUN_001699d8(a0, (int)D_A98DB4, *(int *)(t + u * 4), (int)D_0016BDE8);
}

void FUN_0016e6b0(int a0)
{
    int idx;
    int t;
    int u;

    idx = D_00270590;
    t = *(int *)(D_00218DB8 + idx * 16);
    u = *(int *)(D_0085E418 + idx * 36);
    FUN_00169478(a0, (int)D_0A98DB1, *(int *)(t + u * 4), 0);
}
