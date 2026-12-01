// FUNCTION: SLPM 0x001c6458  size 88  core 88
extern int D_00238870;
extern int D_00238868;
extern void FUN_001c01a8(int a0, int *a1, int a2, int a3, int a4);

void FUN_001c6458(int a0)
{
    int buf[1];

    if (D_00238870 == 1 && D_00238868 <= 0)
        return;
    buf[0] = a0;
    FUN_001c01a8(0xB, buf, 1, 0, 0);
}
