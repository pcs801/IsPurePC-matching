// FUNCTION: SLPM 0x001A09A0  size 80  core 80  (BEST: 80/80 with 9 words)
extern void FUN_0019f570(char *a0);

void FUN_001a09a0(int *p)
{
    int buf[4];

    buf[0] = p[0] << 4;
    buf[1] = p[1] << 4;
    buf[2] = p[2] << 4;
    buf[3] = p[3] << 4;
    FUN_0019f570((char *)buf);
}
