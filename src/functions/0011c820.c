extern void FUN_0012b200(int a0, int a1);
extern void FUN_0012b5f0(int a0, int a1);
extern void FUN_00117dc0(void *p);

int FUN_0011c820(char *p)
{
    int *q = *(int **)(p + 68);
    unsigned char *r = (unsigned char *)*(int *)((char *)q + 8);

    FUN_0012b200(r[1], *(unsigned short *)(r + 6));
    FUN_0012b5f0(r[1], r[2]);
    {
        int *q2 = *(int **)(p + 68);
        q2[2] = q2[2] + 8;
    }
    FUN_00117dc0(p);
    return 0;
}
