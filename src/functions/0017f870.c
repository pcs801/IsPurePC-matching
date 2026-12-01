extern char D_1B9F780[];
extern int FUN_001a09a0(int a0, char *a1, int a2);
extern int FUN_0017f298(char *);

int FUN_0017f870(char *p)
{
    char buf[4];
    char *q = *(char **)(p + 0x44);
    int v;

    if (FUN_0017f298(p)) return 0;
    buf[2] = 0;
    buf[1] = 0;
    buf[0] = 0;
    v = *(unsigned char *)(q + 0xC);
    buf[3] = -0x80 - v;
    FUN_001a09a0((int)D_1B9F780, buf, *(int *)(q + 4));
    return 0;
}
