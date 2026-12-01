// FUNCTION: SLPM 0x001B0408  size 104  core 104 (two functions)
extern char D_00265B08[];
extern int FUN_001cf618(void *a0);
extern int FUN_001c3d98(int a0);
extern int D_00226FE0;
extern int D_00226FE4;
extern int D_00226FE8;
extern int D_00226FEC;

void FUN_001b0408(char *p)
{
    if (p == 0) {
        FUN_001cf618(D_00265B08);
        return;
    }
    if (p[1] == 0) {
        FUN_001c3d98(*(int *)(p + 148));
        return;
    }
}

void FUN_001b0448(int a0, int a1, int a2, int a3)
{
    D_00226FE0 = a0;
    D_00226FE4 = a1;
    D_00226FE8 = a2;
    D_00226FEC = a3;
}
