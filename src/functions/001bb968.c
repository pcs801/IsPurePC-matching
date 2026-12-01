extern char D_00266800[];
extern int FUN_001cf618(char *a0);
extern void FUN_001b6fa0(void);
extern void FUN_001b1970(void);
extern void FUN_001bbe38(int a0);
extern void FUN_001bbd58(int a0);
extern void FUN_001b1988(void);
extern void FUN_001bbb80(void);

void FUN_001bb968(int a0)
{
    int *p;
    int *q;
    int *r;

    if (a0 == 0) {
        FUN_001cf618(D_00266800);
        return;
    }
    FUN_001b6fa0();
    p = *(int **)(a0 + 4);
    q = *(int **)((char *)p + 4);
    r = *(int **)((char *)q + 0xB4);
    if (r == 0)
        return;
    FUN_001b1970();
    FUN_001bbe38((int)r);
    FUN_001bbd58((int)r);
    *(int *)((char *)q + 0xB4) = 0;
    FUN_001b1988();
    FUN_001bbb80();
}
