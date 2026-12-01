// FUNCTION: SLPM 0x001C47A8  size 104  core 104
extern int D_00232738;
extern int D_00232750;
extern char D_00232758[];
extern void FUN_001c46b0(void *a0, int a1);
extern void FUN_001fbb84(void *a0, int a1, int a2);
extern void FUN_001c4798(void);
extern void FUN_001c46e0(int a0, int a1);
extern void FUN_001c46c8(void *a0);

void FUN_001c47a8(void)
{
    int buf[8];

    FUN_001c46b0(buf, D_00232738);
    if (D_00232750 == 0) {
        FUN_001fbb84(D_00232758, 0, 18176);
        FUN_001c4798();
        FUN_001c46e0(0, 0);
    }
    D_00232750 = D_00232750 + 1;
    FUN_001c46c8(buf);
}
