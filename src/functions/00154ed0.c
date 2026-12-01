// gp 修正：D_00271454 应为 0x002779F0-0x6D9C = 0x00270C54（ROM 的两个 gp 访问是 0x270BCC 与 0x270C54）。
extern int D_00270BCC;
extern int D_00270C54;
extern int FUN_00150270(char *p);

void FUN_00154ed0(char *p)
{
    int *q = *(int **)(p + 0x44);

    D_00270BCC = (int)q;
    q[2] = 2;
    if (FUN_00150270(p) != 0)
        D_00270C54 = 3;
}
