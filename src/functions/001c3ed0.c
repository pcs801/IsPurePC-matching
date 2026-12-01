// FUNCTION: SLPM 0x001C3ED0  size 136  core 136
extern char D_00268408[];
extern void FUN_001c4708(void *a0);
extern void FUN_001b4af8(void);
extern void FUN_001c3d98(void *p);

void FUN_001c3ed0(char *p)
{
    unsigned int a0;

    if (p == 0) {
        FUN_001c4708(D_00268408);
        return;
    }
    if (p[1] == 0)
        return;
    p[1] = 0;
    a0 = *(unsigned int *)(p + 40);
    if (a0 != 0 && p[2] == 1) {
        FUN_001b4af8();
        p[2] = 0;
    }
    *(int *)(p + 44) = 0;
    FUN_001c3d98(p);
    *(int *)(p + 52) = 0;
}
