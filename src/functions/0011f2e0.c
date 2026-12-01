// FUNCTION: SLPM 0x0011F2E0  size 176  core 176  (gp: D_00270CAC = GP-0x6D44)
extern char *D_00270CAC;
extern void FUN_00101bf0(int a0, int a1, char *a2, int a3);
extern int FUN_00101a00(int a0);
extern void FUN_00117dc0(int a0);
extern char D_00AA5000[];

int FUN_0011f2e0(int a0)
{
    unsigned short st = *(unsigned short *)(a0 + 0x10);
    int v = *(int *)(a0 + 0x44);
    char *s = *(char **)(v + 8);

    if (st != 0 && st != 1) {
        *(char *)(a0 + 0xD) = 0;
        *(short *)(a0 + 0xE) = 0;
        return 0;
    }
    if (st == 0) {
        FUN_00101bf0(7, *(unsigned short *)(s + 2) + 0x1F, D_00AA5000,
                     *(int *)(D_00270CAC + 0xD5204));
        *(short *)(a0 + 0x10) = 1;
    }
    if (FUN_00101a00(-1) != 0) {
        v = *(int *)(a0 + 0x44);
        *(int *)(v + 8) = *(int *)(v + 8) + 4;
        FUN_00117dc0(a0);
        return 0;
    }
    *(char *)(a0 + 0xD) = 0;
    *(short *)(a0 + 0xE) = 0;
    return 0;
}
