// FUNCTION: SLPM 0x001B8790  size 128  core 128  (two functions in one symbol)
extern char D_002662C8[];
extern int FUN_001cf618(char *a0);
extern int FUN_001b70c8(char *a0);
extern int D_002304A8;
extern int D_002304AC;
extern int D_002304B0;
extern int D_002304B4;

int FUN_001b8790(char *a0)
{
    int r;

    if (a0 == 0) {
        FUN_001cf618(D_002662C8);
        return -1;
    }
    r = FUN_001b70c8(a0);
    if (r < 5) {
        if (r > 0)
            return 0;
    }
    return 1;
}

void FUN_001b87e8(int a0, int a1, int a2, int a3)
{
    D_002304A8 = a0;
    D_002304AC = a1;
    D_002304B0 = a2;
    D_002304B4 = a3;
}
