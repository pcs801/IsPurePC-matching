// FUNCTION: SLPM 0x0012D570  size 232  core 232
extern char *D_00270CAC;
extern char D_00A98DB3[];
extern void FUN_0012ce28(void);
extern int FUN_00107d10(int a0);
extern void FUN_0012ca98(int a0);
extern void FUN_0012c960(int a0);

int FUN_0012d570(char *p)
{
    int st = *(short *)(p + 16);
    int i;
    int v;

    if (st == 0) {
        FUN_0012ce28();
        *(short *)(p + 16) = 1;
    } else if (st != 1) {
        return 0;
    }
    v = *(unsigned char *)D_00A98DB3;
    if (v == 1) {
        if (FUN_00107d10(0) != 0)
            *(int *)(D_00270CAC + 1208) = 1;
        else
            *(int *)(D_00270CAC + 1208) = 0;
    } else if (v == 2) {
        if (FUN_00107d10(0) != 0)
            *(int *)(D_00270CAC + 1208) = 1;
        else
            *(int *)(D_00270CAC + 1208) = 0;
    } else {
        *(int *)(D_00270CAC + 1208) = 0;
    }
    for (i = 0; i < 3; i++) {
        FUN_0012ca98(i);
        FUN_0012c960(i);
    }
    return 0;
}
