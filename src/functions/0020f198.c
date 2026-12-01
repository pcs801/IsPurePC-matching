// FUNCTION: SLPM 0x0020F198  size 80  core 80
extern int D_00256710;
extern int D_00256714;
extern int FUN_002059a0(void *a0);

void FUN_0020f198(void)
{
    int buf[20];

    buf[5] = 0x26F730;
    buf[10] = 1;
    buf[13] = 0x26F740;
    buf[1] = 1;
    buf[2] = 1;
    buf[9] = 1;
    D_00256710 = FUN_002059a0(buf);
    D_00256714 = FUN_002059a0(buf + 8);
}
