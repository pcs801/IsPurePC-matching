extern int D_00243E74;
extern int D_00243E78;
extern int FUN_001fbb84(int a0, int a1, int a2);

char *FUN_001d2048(int a0, int a1)
{
    FUN_001fbb84(a0, 0, a1);
    *(int *)(a0 + 8) = 0x40;
    *(int *)(a0 + 4) = 0x40;
    *(int *)(a0 + 0x10) = D_00243E78;
    *(int *)(a0 + 0xC) = D_00243E74;
    *(char *)a0 = 1;
    return (char *)a0;
}
