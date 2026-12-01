// FUNCTION: SLPM 0x001DBD20  size 160  core 160
extern char D_0026BAB0[];
extern int FUN_0020ac78(char *a0, int a1);
extern int FUN_0020b2c0(int a0, char *a1, int a2);
extern int FUN_0020af08(int a0);
extern int FUN_001fad00(char *a0);

int FUN_001dbd20(void)
{
    char buf[256];
    int h;
    int i = 0;

    h = FUN_0020ac78(D_0026BAB0, 1);
    if (h < 0)
        return -1;
    while (i < 256) {
        FUN_0020b2c0(h, buf + i, 1);
        if (buf[i] == 0)
            break;
        i++;
    }
    FUN_0020af08(h);
    return 0x1315670 < FUN_001fad00(buf + i - 9);
}
