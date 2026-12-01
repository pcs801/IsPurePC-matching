// FUNCTION: SLPM 0x0012D0C8  size 200  core 200
extern char D_01B73FC0[];
extern char *D_00270CAC;
extern void FUN_0012db30(int a0, int a1);
extern void FUN_001173e8(int a0, int a1);
extern void FUN_00107a40(int a0);
extern void FUN_001067b8(int a0);

void FUN_0012d0c8(void)
{
    char *p = D_01B73FC0;

    if (*(unsigned char *)(p + 226) == 255)
        return;
    FUN_0012db30(0, *(unsigned char *)(p + 226) | 0x4000);
    *(unsigned char *)(D_00270CAC + 0x40000 - 3328) = *(unsigned char *)(p + 226);
    FUN_001173e8(*(unsigned char *)(D_00270CAC + 0x40000 - 3328), 1);
    FUN_00107a40(0);
    FUN_001067b8(*(int *)(D_00270CAC + 20992));
    *(unsigned char *)(D_00270CAC + 0x40000 - 3327) = *(unsigned char *)(p + 227);
    *(unsigned char *)(D_00270CAC + 0x40000 - 3324) = 2;
    *(short *)(D_00270CAC + 0x40000 - 3322) = 0;
}
