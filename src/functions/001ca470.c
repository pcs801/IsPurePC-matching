// FUNCTION: SLPM 0x001CA470  size 88  core 88
extern char D_865780[];
extern char D_865880[];
extern int FUN_001c01a8(int a0, int *a1, int a2, int *a3, int a4);

int FUN_001ca470(int a0, int a1, int a2)
{
    int *p = (int *)D_865780;
    int *q = (int *)D_865880;

    p[0] = a0;
    p[1] = a1;
    p[2] = a2;
    FUN_001c01a8(0x22, p, 3, q, 1);
    return q[0];
}
