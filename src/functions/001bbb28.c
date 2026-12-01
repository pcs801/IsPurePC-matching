// FUNCTION: SLPM 0x001bbb28  size 88  core 84
extern int D_0023051C;
extern int D_00230520;
extern void FUN_001d0b38(int a0);

void FUN_001bbb28(void)
{
    if (D_0023051C == 0)
        FUN_001d0b38(D_00230520);
    D_0023051C = D_0023051C + 1;
}
