// FUNCTION: SLPM 0x00157780  size 72  core 72
// D_00270BD4 = p[0x11]；若 p[0x10] 的 short == 0 则把 p[0x11][9] 与 p[0x11][0] 清 0；
// 若 FUN_00156cc8() 非 0 则 D_00270C54 = 3。
extern int D_00270BD4;
extern int D_00270C54;
extern int FUN_00156cc8(void);

void FUN_00157780(char *p)
{
    short h = *(short *)(p + 0x10);
    int *q = *(int **)(p + 0x44);

    D_00270BD4 = (int)q;
    if (h == 0) {
        q[9] = 0;
        q[0] = 0;
    }
    if (FUN_00156cc8())
        D_00270C54 = 3;
}
