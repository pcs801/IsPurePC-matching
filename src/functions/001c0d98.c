extern char D_00231DF0[];
extern char D_00267A58[];
extern int FUN_001c1820(int a0, char *a1);
extern int FUN_001c0fb0(int a0);
extern int FUN_001bf5a8(int a0);
extern int FUN_001f4e30(int a0);
extern int FUN_001c0370(char *a0, char *a1);
extern int FUN_001b2390(char *a0);

int FUN_001c0d98(int a0)
{
    char buf[0x30];
    char *t;
    int v;

    FUN_001c1820(a0, buf);
    t = D_00231DF0;
    v = *(int *)(buf + 4);
    if (v == 0) {
        FUN_001c0fb0(a0);
        FUN_001bf5a8(0x8400);
        FUN_001f4e30(0);
        FUN_001bf5a8(0x8401);
        if (FUN_001c0370(buf, t) != 0) {
            FUN_001b2390(D_00267A58);
            return 0;
        }
    }
    return *(int *)(buf + 4);
}
