// FUNCTION: SLPM 0x00172008  size 112  core 112
extern char D_00218FE8[];
extern void FUN_0016fc70(char *a0, int *a1, char *a2);
extern void FUN_0016eab0(char *a0, int a1, int a2);

void FUN_00172008(char *p, int *src, char *fmt, int flags)
{
    int buf[4];

    if (fmt == 0)
        fmt = D_00218FE8;
    buf[0] = src[0] << 4;
    buf[1] = src[1] << 4;
    FUN_0016fc70(p, buf, fmt);
    FUN_0016eab0(p, 0, flags);
}
