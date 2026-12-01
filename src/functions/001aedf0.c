// FUNCTION: SLPM 0x001AEDF0  size 144  core 144（符号内两函数）
extern char D_00265718[];
extern int FUN_001cf618(char *msg);
extern void FUN_001aeed8(void);
extern int FUN_001b5620(int a0);
extern void FUN_001af7d0(int a0);
extern int FUN_001aee80(int a0);
extern void FUN_001af7e8(void);

int FUN_001aedf0(int *p)
{
    if (p == 0) {
        FUN_001cf618(D_00265718);
        return -3;
    }
    FUN_001aeed8();
    return FUN_001b5620(*(int *)((char *)p + 4));
}

int FUN_001aee48(int a0)
{
    int r;

    FUN_001af7d0(a0);
    r = FUN_001aee80(a0);
    FUN_001af7e8();
    return r;
}
