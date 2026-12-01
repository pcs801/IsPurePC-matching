// FUNCTION: SLPM 0x00175D28  size 208  core 208
extern int D_0027062C;
extern int D_00270630;
extern void FUN_00173c10(char *a0, int *a1, int a2, int a3, int t0, int t1, int t2);

int FUN_00175d28(char *p, int *a1, int n, int a3)
{
    int total = 0;
    int v;
    int c;

    while (n > 0) {
        v = *a1;
        if (v != 0) {
            D_0027062C = 0;
            D_00270630 = 0;
            *(int *)p = (int)a1;
            *(int *)(p + 8) = 0;
            *(int *)(p + 540) = 0;
            FUN_00173c10(p, a1, v, a3, -1, 2, 2);
            c = D_0027062C + 1;
            *(int *)(p + 12) = c;
            *(int *)(p + 4) = c;
            total = total + c;
            p = p + c * 752;
        }
        n = n - 1;
        a1 = a1 + 4;
    }
    return total;
}
