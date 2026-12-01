// FUNCTION: SLPM 0x001C3F98  size 64  core 64
extern char D_00268438[];
extern void FUN_001c4708(char *a0);

void FUN_001c3f98(char *p, int v)
{
    if (p == 0) {
        FUN_001c4708(D_00268438);
        return;
    }
    if (v == 1)
        p[4] = v;
    else
        p[4] = 0;
}
