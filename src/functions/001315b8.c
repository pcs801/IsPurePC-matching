extern char D_00214710[];
extern int FUN_0019d8d8(int a0);
extern void FUN_001fc8c0(void *a0, int a1);

void FUN_001315b8(char *p, int v)
{
    char *t = D_00214710 + (v & 0xFF) * 12;
    char *r;
    int v1;
    int a1;

    p[44] = (char)v;
    *(int *)(p + 12) = 0;
    *(int *)(p + 16) = 0;
    r = (char *)FUN_0019d8d8(*(int *)(p + 4));
    v1 = *(int *)t;
    a1 = *(int *)(t + 4);
    *(short *)(r + 16) = 0;
    *(int *)r = v1;
    FUN_001fc8c0(r + 20, a1);
}
