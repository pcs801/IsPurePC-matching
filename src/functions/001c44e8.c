// FUNCTION: SLPM 0x001C44E8  size 104  core 104
extern char D_00268640[];
extern char D_00268660[];
extern void FUN_001c4708(void *a0);

void FUN_001c44e8(char *p, int v)
{
    if (p == 0) {
        FUN_001c4708(D_00268640);
    } else if (v < 0 || *(int *)(p + 24) < v) {
        FUN_001c4708(D_00268660);
    } else {
        *(int *)(p + 20) = v;
    }
}
