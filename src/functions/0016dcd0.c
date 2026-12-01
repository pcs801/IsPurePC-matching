// FUNCTION: SLPM 0x0016DCD0  size 376  core 376  (four functions in one symbol)
extern int D_00270590;
extern char D_00218DB8[];
extern char D_0085E418[];
extern char D_00A98D9A[];
extern char D_00A98D9B[];
extern char D_00A98D90[];
extern char D_00A98DAF[];
extern char D_0016E760[];
extern char D_0016E7B8[];
extern void FUN_00169478(int a0, int a1, int a2, int a3);
extern void FUN_001699d8(int a0, int a1, int a2, int a3);
extern void FUN_00169e28(int a0, int a1, int a2, int a3);

void FUN_0016dcd0(int a0)
{
    int idx = D_00270590;
    int t = *(int *)(D_00218DB8 + idx * 16);
    int v = *(int *)(D_0085E418 + idx * 36);

    FUN_00169478(a0, (int)D_00A98D9A, *(int *)(t + v * 4), (int)D_0016E760);
}

void FUN_0016dd2c(int a0)
{
    int idx = D_00270590;
    int t = *(int *)(D_00218DB8 + idx * 16);
    int v = *(int *)(D_0085E418 + idx * 36);

    FUN_001699d8(a0, (int)D_00A98D9B, *(int *)(t + v * 4), (int)D_0016E760);
}

void FUN_0016dd88(int a0)
{
    int idx = D_00270590;
    int t = *(int *)(D_00218DB8 + idx * 16);
    int v = *(int *)(D_0085E418 + idx * 36);

    FUN_00169478(a0, (int)D_00A98D90, *(int *)(t + v * 4), (int)D_0016E7B8);
}

void FUN_0016dde4(int a0)
{
    int idx = D_00270590;
    int t = *(int *)(D_00218DB8 + idx * 16);
    int v = *(int *)(D_0085E418 + idx * 36);

    FUN_00169e28(a0, (int)D_00A98DAF, *(int *)(t + v * 4), 0);
}
