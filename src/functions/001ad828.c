// FUNCTION: SLPM 0x001AD828  size 152  core 148
extern char D_00265308[];
extern char D_00265340[];
extern char *FUN_001ad7c8(void);
extern int FUN_001b4450(int a0, int a1);
extern void FUN_001cf618(void *a0);

char *FUN_001ad828(void)
{
    char *p = FUN_001ad7c8();
    int v;

    if (p == 0) {
        FUN_001cf618(D_00265308);
        return 0;
    }
    v = FUN_001b4450(0, 256);
    *(int *)(p + 4) = v;
    if (v == 0) {
        FUN_001cf618(D_00265340);
        return 0;
    }
    p[0] = p[1] = 1;
    *(int *)(p + 20) = 0;
    *(int *)(p + 24) = 0;
    *(int *)(p + 28) = 0;
    p[2] = 0;
    *(int *)(p + 8) = 0;
    p[3] = 0;
    *(int *)(p + 40) = 512;
    return p;
}
