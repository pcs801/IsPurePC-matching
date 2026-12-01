// FUNCTION: SLPM 0x0018cca8  size 144  core 140
extern char *D_00270CB8;
extern char D_00270958[];
extern char D_00263000[];
extern void FUN_001fc2a8(void *a0, void *a1, void *a2, void *a3);
extern void FUN_001862e0(void *a0, void *a1);
extern void FUN_0010e070(void *a0);

int FUN_0018cca8 (void)
{
    char buf[0x100];
    char *base;
    char *q;
    int n;

    base = D_00270CB8 + *(int *)D_00270CB8 * 0x8700;
    q = base + 0x40;
    n = *(int *)(q + 0x28) + *(int *)(q + 0x2C);
    FUN_001fc2a8(buf, D_00270958, base + 0x78, q + n * 324 + 0x478);
    FUN_001862e0(D_00263000, buf);
    FUN_0010e070(buf);
    return 1;
}
