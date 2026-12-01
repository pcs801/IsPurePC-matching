// FUNCTION: SLPM 0x0011CB28  size 80
extern int FUN_0012beb8(int a0);
extern int FUN_00117dc0(char *p);

int FUN_0011cb28(char *a0)
{
    int *q;

    FUN_0012beb8(*(unsigned char *)(*(int *)(*(int *)(a0 + 0x44) + 8) + 1));
    q = *(int **)(a0 + 0x44);
    q[2] = q[2] + 4;
    FUN_00117dc0(a0);
    return 0;
}
