// FUNCTION: SLPM 0x001AFE18  size 104  core 104
extern char D_00265968[];
extern char D_00265998[];
extern void FUN_001cf618(void *a0);
extern int FUN_001c3b88(int a0);
extern void FUN_001cf690(void *a0, int a1);

void FUN_001afe18(char *p, int a1, int a2, int a3)
{
    int r;

    if (p == 0) {
        FUN_001cf618(D_00265968);
        return;
    }
    r = FUN_001c3b88(*(int *)(p + 148));
    if (r < 0)
        FUN_001cf690(D_00265998, a1);
}
