// FUNCTION: SLPM 0x0013ED30  size 120  core 120  (gp: D_00270CAC = GP-0x6D44)
extern char *D_00270CAC;
extern int FUN_0019d8d8(int a0);
extern void FUN_001fc8c0(int *a0, int a1);
extern int D_002157E0[];

void FUN_0013ed30(void)
{
    char *b = D_00270CAC;
    int *v = (int *)FUN_0019d8d8(*(int *)(b + 0x40000 - 0xD78));

    v[0] = D_002157E0[0];
    *(unsigned short *)((char *)v + 0x10) = 0;
    FUN_001fc8c0(v + 5, D_002157E0[1]);
    b = D_00270CAC;
    *(int *)(b + 0x40000 - 0xD6C) = 0;
    *(int *)(b + 0x40000 - 0xD74) = 0;
    *(int *)(b + 0x40000 - 0xD70) = 0;
}
