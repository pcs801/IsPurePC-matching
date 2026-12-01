// FUNCTION: SLPM 0x001A27E0  size 56  core 56
extern void FUN_001a12a8(int a0, int *a1);

void FUN_001a27e0(int a0, int *p)
{
    int buf[2];

    buf[0] = (int)((unsigned int)p[0] << 4);
    buf[1] = (int)((unsigned int)p[1] << 4);
    FUN_001a12a8(a0, buf);
}
