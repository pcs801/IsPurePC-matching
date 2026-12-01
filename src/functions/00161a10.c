extern char D_00217B28[];
extern void FUN_001fc8c0(char *a0, int a1);
extern void FUN_0019daf8(char *a0, char *a1, int a2, int a3);

void FUN_00161a10(char *p, int a1, int a2, int a3, int t0, int t1)
{
    *(int *)(p + 8) = a1;
    *(int *)(p + 0xC) = a2;
    *(int *)(p + 0x228) = t0;
    *(int *)(p + 0x218) = t1;
    FUN_001fc8c0(p + 0x114, a3);
    FUN_0019daf8(D_00217B28, p, 0x400, 2);
}
