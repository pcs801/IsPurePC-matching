// FUNCTION: SLPM 0x001A9860  size 208  core 156
extern char D_00264ED0[];
extern int D_00860EE0[];
extern void FUN_001fc2a8(char *buf, char *fmt, int a2, int a3);
extern void FUN_0010bf68(char *buf);

void FUN_001a9860(int a0, int a1)
{
    char buf[0x70];

    if (a0 > a1) {
        FUN_001fc2a8(buf, D_00264ED0, a0, a1);
        FUN_0010bf68(buf);
    }
    D_00860EE0[8] = a0;
    D_00860EE0[9] = a1;
}
