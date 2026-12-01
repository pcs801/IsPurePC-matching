// FUNCTION: SLPM 0x001B7DE8  size 112  core 112
extern char D_002660E0[];
extern int FUN_001cf618(char *a0);
extern int FUN_001b3f30(int a0);
extern int FUN_001b27f0(int a0, int a1);

int FUN_001b7de8(char *p, int a1)
{
    int v;

    if (p == 0)
        return FUN_001cf618(D_002660E0);
    v = 0;
    if (*(signed char *)(p + 0xAD) == 1) {
        *(short *)(p + 0x40) = a1;
        v = FUN_001b3f30(*(int *)(p + 4));
    }
    return FUN_001b27f0(*(int *)(p + 0xC), *(short *)(p + 0x40) + v);
}
