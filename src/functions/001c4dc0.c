// FUNCTION: SLPM 0x001C4DC0  size 160  core 156
extern int FUN_001fc9d4(char *a0);
extern void FUN_001c4cf8(int a0, int a1);
extern int FUN_001c4d40(char *a0, char **a1, int a2);
extern int FUN_001c4d28(char *a0);

int FUN_001c4dc0(char *p, int *out)
{
    char *buf[4];
    int n;

    if ((unsigned int)FUN_001fc9d4(p) >= 18)
        FUN_001c4cf8(0, 0);
    buf[0] = p;
    n = FUN_001c4d40(p, buf, 16);
    if (*buf[0] != 0)
        buf[0] = buf[0] + 1;
    if (out != 0)
        *out = FUN_001c4d28(buf[0]);
    return n;
}
