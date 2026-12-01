// FUNCTION: SLPM 0x001BFB20  size 112  core 112
extern char D_00863540[];
extern char D_00230EA0[];
extern char D_00863640[];
extern void FUN_00209838(char *a0, int a1, int a2, char *a3, int t0, char *t1, int t2);

void FUN_001bfb20(int a0, int a1, int a2, int a3)
{
    char *p;
    char *q;

    p = D_00863540;
    q = D_00863640;
    *(int *)p = a0;
    *(int *)(p + 4) = a1;
    *(int *)(p + 8) = a2;
    *(int *)(p + 0xC) = a3;
    FUN_00209838(D_00230EA0, 2, 0, p, 0x10, q, 4);
}
