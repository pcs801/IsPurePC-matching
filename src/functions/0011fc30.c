extern char *D_00270CAC;
extern void FUN_0011fa98(void);
extern void FUN_00125a18(int a0, int a1);
extern void FUN_001061d8(int a0, int a1);

void FUN_0011fc30(void)
{
    FUN_0011fa98();
    if (*(int *)(D_00270CAC + 0x4A0) > 0) {
        FUN_00125a18(3, 1);
        *(int *)(D_00270CAC + 0x4A0) = *(int *)(D_00270CAC + 0x4A0) - 1;
    } else {
        FUN_00125a18(3, 0);
    }
    if (*(int *)(D_00270CAC + 0x48C) != 0) {
        FUN_001061d8(0, 0xFF);
        if (--*(int *)(D_00270CAC + 0x48C) == 0)
            FUN_001061d8(0, 0);
    }
}
