// FUNCTION: SLPM 0x0016E388  (184-byte core: two functions)
extern int D_00270590;
extern char D_00218DB8[];
extern char D_0085E418[];
extern char D_0A98DA7[];
extern char D_A98DA8[];
extern char D_0016E920[];
extern void FUN_00169478(int, int, int, int);
extern void FUN_00169478(int, int, int, int);

void FUN_0016e388(int a0)
{
    int idx;
    int t;
    int u;

    idx = D_00270590;
    t = *(int *)(D_00218DB8 + idx * 16);
    u = *(int *)(D_0085E418 + idx * 36);
    FUN_00169478(a0, (int)D_0A98DA7, *(int *)(t + u * 4), (int)D_0016E920);
}

void FUN_0016e3e8(int a0)
{
    int idx;
    int t;
    int u;

    idx = D_00270590;
    t = *(int *)(D_00218DB8 + idx * 16);
    u = *(int *)(D_0085E418 + idx * 36);
    FUN_00169478(a0, (int)D_A98DA8, *(int *)(t + u * 4), 0);
}
