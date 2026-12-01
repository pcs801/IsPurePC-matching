extern char D_1B9F780[];
extern int FUN_001a09a0(int a0, char *a1, int a2);
extern int FUN_0017f6e8(char *);

int FUN_0017f8d0(char *p)
{
    char buf[4];
    char *q = *(char **)(p + 0x44);

    if (FUN_0017f6e8(p)) return 0;
    buf[2] = 0;
    buf[1] = 0;
    buf[0] = 0;
    buf[3] = *(unsigned char *)(q + 0xC);
    FUN_001a09a0((int)D_1B9F780, buf, *(int *)(q + 4));
    return 0;
}
