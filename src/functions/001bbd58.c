// FUNCTION: SLPM 0x001BBD58  size 104  core 104
extern void FUN_001d0268(int p);
extern void FUN_001d0c70(int p);
extern void *FUN_001fbb84(void *d, int c, unsigned int n);

void FUN_001bbd58(char *p)
{
    if (p == 0)
        return;
    if (*(int *)(p + 4) != 0) {
        FUN_001d0268(*(int *)(p + 4));
        *(int *)(p + 4) = 0;
    }
    if (*(int *)p != 0) {
        FUN_001d0c70(*(int *)p);
        *(int *)p = 0;
    }
    FUN_001fbb84(p, 0, 0x50);
}
