// FUNCTION: SLPM 0x00209F68  size 96  core 96
extern int D_002566E0;
extern int D_002566E4;
extern int FUN_002059a0(void *a0);

void FUN_00209f68(void)
{
    int buf[12];
    int none = -1;

    if (D_002566E0 != none)
        return;
    buf[1] = 1;
    buf[2] = 1;
    buf[5] = 0x26F440;
    D_002566E0 = FUN_002059a0(buf);
    buf[5] = 0x26F450;
    D_002566E4 = FUN_002059a0(buf);
}
