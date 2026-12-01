// FUNCTION: SLPM 0x001E8898  size 112  core 112
extern int FUN_002057a0(void *a0);
extern void FUN_00206ae0(int a0, int a1);

int FUN_001e8898(void)
{
    int buf[20];
    int r;

    buf[1] = 0x1E8830;
    buf[2] = 0x869B50;
    buf[3] = 2048;
    buf[4] = 0x2779F0;
    buf[5] = 0;
    buf[8] = 0x26D8F8;
    r = FUN_002057a0(buf);
    if (r < 0)
        return -1;
    FUN_00206ae0(r, 0);
    return r;
}
