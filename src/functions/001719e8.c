// FUNCTION: SLPM 0x001719E8  size 112  core 112
extern char D_00218FE0[];
extern void FUN_0016ec90(int a0, int *a1, int a2, int a3);
extern void FUN_0016eab0(int a0, int a1, int a2);

void FUN_001719e8(int a0, int *p, int a2, int a3)
{
    int buf[2];
    int v = a3 & 0xFFFF;

    if (a2 == 0)
        a2 = (int)D_00218FE0;
    buf[0] = p[0] << 4;
    buf[1] = p[1] << 4;
    FUN_0016ec90(a0, buf, a2, v);
    FUN_0016eab0(a0, 0, v);
}
