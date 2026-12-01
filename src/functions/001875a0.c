extern char *D_00270CB8;
extern void FUN_001e8148(int a0, int a1, char *a2);
extern void FUN_001e7a48(int a0, char *a1, char *a2);

int FUN_001875a0(void)
{
    char *b = D_00270CB8;
    char *p = b + (*(int *)b) * 34560;
    char *q = p + 0x40;

    FUN_001e8148(*(int *)(q + 0x1C), *(int *)(q + 0x20),
                 q + ((*(int *)(q + 0x3C) + *(int *)(q + 0x38)) << 6) + 0x4A0);
    FUN_001e7a48(0, p + 0x70, p + 0x74);
    return 1;
}
