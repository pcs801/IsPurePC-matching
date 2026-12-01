// FUNCTION: SLPM 0x00158358  size 176  core 176
extern char *D_00270BD8;
extern int FUN_00107d10(int a0);
extern void FUN_00106e90(int a0, int a1);
extern void FUN_00107b90(int a0, int a1);

int FUN_00158358(void)
{
    char *p;
    int i;

    p = D_00270BD8;
    if (*(int *)(p + 0x1C) == 0)
        return 0;
    if (FUN_00107d10(0) != 0)
        return 1;
    p = D_00270BD8;
    i = (*(int *)(p + 4) + *(int *)(p + 0x18)) % 0xC;
    if (*(unsigned short *)(p + 0x3760 + i + 0xA) <= *(int *)(p + 0x1C))
        return 0;
    FUN_00106e90(0, *(unsigned short *)(p + 0x3760 + i + 8) + *(int *)(p + 0x1C));
    FUN_00107b90(0, 0x80);
    p = D_00270BD8;
    *(int *)(p + 0x1C) = *(int *)(p + 0x1C) + 1;
    return 1;
}
