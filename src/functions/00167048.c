// FUNCTION: SLPM 0x00167048  size 224  core 224  (best: exact length, 29/56 words off - s0/s1 swap)
extern char *D_00270BF4;
extern char D_002705B8[];
extern char D_002705C0[];
extern char D_00217C30[];
extern int FUN_001fc4c0(char *a0, int a1);
extern int FUN_00177e88(char *a0, char *a1, int a2, int a3, int a4, int a5);
void FUN_00167048(int a0)
{
    char *p;
    char *b;
    p = D_00270BF4 + 0x52A84;
    *(short *)p = *(short *)D_002705B8;
    *(signed char *)(p + 2) = *(signed char *)(D_002705B8 + 2);
    FUN_001fc4c0(D_00270BF4 + 0x52A84, *(int *)(D_00217C30 + a0 * 20));
    FUN_001fc4c0(D_00270BF4 + 0x52A84, (int)D_002705C0);
    FUN_001fc4c0(D_00270BF4 + 0x52A84, *(int *)(D_00217C30 + a0 * 20 + 4));
    b = D_00270BF4;
    *(int *)(b + 0x423E8) = (int)(b + 0x52A84);
    FUN_00177e88(b + 0x31038, b + 0x423E8, 2, 0, -1, 0x1000);
}
