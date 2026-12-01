// FUNCTION: SLPM 0x001C10E8  size 112  core 112
extern int FUN_001fc9d4(char *a0);
extern int FUN_001c1090(int a0, int a1);

int FUN_001c10e8(char *a0, char *a1)
{
    int n1 = FUN_001fc9d4(a0);
    int n2 = FUN_001fc9d4(a1);
    int i;

    if (n1 != n2)
        return -1;
    for (i = 0; i < n1; i++) {
        if (FUN_001c1090(a0[i], a1[i]) != 0)
            return -1;
    }
    return 0;
}
