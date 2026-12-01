// FUNCTION: SLPM 0x001BA258  size 176  core 176
extern char D_001BA310[];
extern int FUN_001b3ea0(void *a0);
extern int FUN_001b3eb8(void *a0);
extern int FUN_001b3ee8(void *a0);
extern int FUN_001b4070(void *a0);
extern void FUN_001b3d90(void *a0, int a1);
extern void FUN_001b3d80(void *a0, int a1);
extern void FUN_001b3da0(void *a0, int a1);
extern void FUN_001b3c50(void *a0, int a1);
extern void FUN_001b3d70(void *a0, void *a1, void *a2);

void FUN_001ba258(char *p)
{
    void *h = *(void **)(p + 4);
    int a = FUN_001b3ea0(h);
    int b = FUN_001b3eb8(h);
    int c = FUN_001b3ee8(h);
    int d = FUN_001b4070(h);
    int e = c - a;

    FUN_001b3d90(h, 0);
    *(int *)(p + 144) = e;
    FUN_001b3d80(h, e);
    FUN_001b3da0(h, b);
    FUN_001b3c50(h, a);
    FUN_001b3d70(h, D_001BA310, p);
}