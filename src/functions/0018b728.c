extern char *D_00270CB8;
extern char D_00262538[];
extern char D_00270878[];
extern char D_00262548[];
extern void FUN_001fc2a8(char *a0, char *a1, char *a2, char *a3);
extern int FUN_0020bf10(char *p);
extern void FUN_001862e0(char *a0, int a1, char *a2);

int FUN_0018b728(void)
{
    char buf[256];
    char *b = D_00270CB8;
    int n = *(int *)b;
    char *t = b + (((n * 16 + n) * 8 - n) << 8);
    int k;
    int r;

    t += 0x40;
    k = *(int *)(t + 0x28) + *(int *)(t + 0x2C);
    t = t + (((k * 4 + k) * 16 + k) * 4) + 0x888;
    FUN_001fc2a8(buf, D_00262538, t, D_00270878);
    r = FUN_0020bf10(buf);
    FUN_001862e0(D_00262548, r, buf);
    return 1;
}
