// FUNCTION: SLPM 0x0011F230  size 176  core 172
extern unsigned char *D_00270CAC;
extern void FUN_00117698(void);
extern void FUN_00117dc0(void *a0);

int FUN_0011f230(int a0)
{
    char *p;
    int st;

    st = *(short *)(a0 + 0x10);
    p = *(char **)(a0 + 0x44);
    switch (st) {
    case 0:
        FUN_00117698();
        D_00270CAC[0x479] = 3;
        D_00270CAC[0x4C4] = 2;
        D_00270CAC[0x478] = 1;
        *(short *)(a0 + 0x10) = 1;
        break;
    case 1:
        if (D_00270CAC[0x479] != 0)
            break;
        *(int *)(p + 8) = *(int *)(p + 8) + 8;
        FUN_00117dc0((void *)a0);
        return 0;
    }
    *(short *)(a0 + 0xE) = 0;
    *(char *)(a0 + 0xD) = 0;
    return 0;
}
