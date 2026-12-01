// FUNCTION: SLPM 0x001C05E8  size 136  core 136  (init sequence with guard)
extern char D_00231DF0[];
extern void FUN_001c1820(char *a0, void *a1);
extern void FUN_001c0fb0(char *a0, char *a1);
extern void FUN_001bf5a8(int a0);
extern int FUN_001f4e30(int a0);
extern int FUN_001c0370(void *a0, char *a1);
int FUN_001c05e8(char *a0)
{
    int buf[12];
    if (a0 == 0)
        return 0;
    FUN_001c1820(a0, buf);
    if (*(int *)((char *)buf + 4) != 0)
        return 1;
    FUN_001c0fb0(a0, D_00231DF0);
    FUN_001bf5a8(0x8100);
    FUN_001f4e30(0);
    FUN_001bf5a8(0x8101);
    if (FUN_001c0370(buf, D_00231DF0) == 0)
        return 0;
    return 1;
}
