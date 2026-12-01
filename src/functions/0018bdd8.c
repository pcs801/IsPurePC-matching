// FUNCTION: SLPM 0x0018bdd8  size 168  core 164
extern char *D_00270CB8;
extern char D_002708D0[];
extern char D_00262670[];
extern void FUN_001fc2a8(void *a0, void *a1, void *a2, void *a3);
extern void FUN_001862e0(void *a0, void *a1);
extern void FUN_0010c110(void *a0);
extern void FUN_0010bfe0(void *a0, int a1);

int FUN_0018bdd8 (void)
{
    char buf[0x100];
    char *base;
    char *q;
    int n;

    base = D_00270CB8 + *(int *)D_00270CB8 * 0x8700;
    q = base + 0x40;
    n = *(int *)(q + 0x28) + *(int *)(q + 0x2C);
    FUN_001fc2a8(buf, D_002708D0, base + 0x488, q + n * 324 + 0x888);
    FUN_001862e0(D_00262670, buf);
    FUN_0010c110(D_00270CB8 + 0x1111C0);
    FUN_0010bfe0(buf, 1);
    return 1;
}
