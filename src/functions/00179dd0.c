// FUNCTION: SLPM 0x00179DD0  size 152  core 152
extern void FUN_0019f1c0(int a0, int a1, int a2, int a3);
extern void FUN_00179450(int a0, int a1, int a2, int a3, int a4);
extern void FUN_0019ef68(int a0);
extern void FUN_0019eea0(int a0, int a1);
extern void FUN_0019f4e0(void);
extern int D_1BA0D80;

void FUN_00179dd0(int a0, int a1, int a2, int a3)
{
    int v = a3 & 0xFF;

    FUN_0019f1c0(a0, a1, a2, a3);
    D_1BA0D80 = 0;
    FUN_00179450(0, a0, a1, a2, v);
    FUN_00179450(1, a0, a1, a2, v);
    FUN_0019ef68(v);
    FUN_0019eea0(a0, v);
    FUN_0019f4e0();
}
