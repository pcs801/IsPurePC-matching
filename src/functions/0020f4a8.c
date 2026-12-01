// FUNCTION: SLPM 0x0020F4A8  size 104  core 104
extern void FUN_00205a50(void *a0);
extern void FUN_00205a40(void *a0);

int FUN_0020f4a8(void)
{
    int buf[4];

    FUN_00205a50(buf);
    buf[1] = (buf[0] & 0xFFFF1FFF) | 0x2000;
    FUN_00205a40(buf + 1);
    FUN_00205a50(buf + 1);
    FUN_00205a40(buf);
    return ((unsigned int)(buf[1] >> 13) & 7) < 1;
}
