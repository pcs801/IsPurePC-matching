// FUNCTION: SLPM 0x0011B200  size 88
extern int FUN_00128328(int a0);
extern int FUN_00117dc0(char *p);

int FUN_0011b200(char *a0)
{
    int *q;
    int *q2;

    q = *(int **)(a0 + 0x44);
    FUN_00128328(q[3] + ((int *)q[2])[1]);
    q2 = *(int **)(a0 + 0x44);
    q2[2] = q2[2] + 8;
    FUN_00117dc0(a0);
    return 0;
}
