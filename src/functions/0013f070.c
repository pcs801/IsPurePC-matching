extern char *D_00270CAC;
extern void FUN_00175430(char *a0, char *a1, char *a2, int a3, int a4, int a5);

void FUN_0013f070(void)
{
    char *g = D_00270CAC;
    char *p = g + 0x4CC10;
    char buf[0x50];
    int n;

    if (*(int *)(g + 0x4CAFC) == 0)
        return;
    *(int *)(buf + 4) = 0x28;
    *(int *)buf = 0x1A0;
    *(char *)(buf + 0x14) = 0x10;
    *(char *)(buf + 0x12) = -0x80;
    *(char *)(buf + 0x11) = -0x80;
    *(char *)(buf + 0x10) = -0x80;
    *(char *)(buf + 0x16) = 0x10;
    *(char *)(buf + 0x15) = 0x10;
    n = *(int *)(g + 0x4CAFC);
    if (n < 0x41) {
        *(char *)(buf + 0x13) = (char)(n << 1);
        *(char *)(buf + 0x17) = (char)(n << 1);
    } else {
        *(char *)(buf + 0x13) = -0x80;
        *(char *)(buf + 0x17) = -0x80;
    }
    FUN_00175430(p, buf, buf + 0x10, 9, 0x333, 0xA);
    *(int *)(g + 0x4CAFC) = *(int *)(g + 0x4CAFC) - 1;
}
