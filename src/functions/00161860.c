// FUNCTION: SLPM 0x00161860  size 184  core 180  (two functions in one symbol)
extern char D_00217AC8[];
extern char D_00217AD8[];
extern void FUN_0019daf8(void *a0, void *a1, int a2, int a3);
extern void FUN_001fc8c0(void *a0, int a1);

void FUN_00161860(char *a0, int a1, int a2, int a3, int t0, int t1, int t2)
{
    *(int *)(a0 + 8) = a1;
    *(int *)(a0 + 0xC) = a2;
    *(int *)(a0) = t2;
    *(int *)(a0 + 0x228) = t0;
    *(int *)(a0 + 0x218) = t1;
    *(int *)(a0 + 4) = 1;
    FUN_001fc8c0(a0 + 0x114, a3);
    FUN_0019daf8(D_00217AC8, a0, 0x400, 2);
}

void FUN_001618c0(char *a0, int a1, int a2, int a3, int t0, int t1)
{
    *(int *)(a0 + 8) = a1;
    *(int *)(a0 + 0xC) = a2;
    *(int *)(a0 + 0x228) = t0;
    *(int *)(a0 + 0x218) = t1;
    *(int *)(a0) = 0;
    FUN_001fc8c0(a0 + 0x114, a3);
    FUN_0019daf8(D_00217AD8, a0, 0x400, 2);
}
