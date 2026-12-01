// FUNCTION: SLPM 0x00111D80  size 100  core 100  (MISS 100/100，3 词：尾调前恢复与 gp 加载的次序)
// gp 修正：ROM 的 lw a0,-0x7B4C(gp) 对应 0x002779F0-0x7B4C = 0x0026FEA4（原文件误写成 D_0026FC64）。
// 语义：FUN_001e9090(1,0x80E0,1,0x13, p[0x44], p[0x48]/1024*1024, p[0x44]+p[0x50])；*(int*)p = 2；
//   尾调 FUN_00112260(D_0026FEA4)。
// 差因：ROM 的尾调序列是 lw a0,gp → ld s0 → ld ra → j FUN_00112260，GCC 把两个 ld 提前到 lw 之前。
extern int D_0026FEA4;
extern int FUN_001e9090(int, int, int, int, int, int, int);
extern void FUN_00112260(int);

void FUN_00111d80(char *p)
{
    FUN_001e9090(1, 0x80E0, 1, 0x13, *(int *)(p + 0x44),
                 *(int *)(p + 0x48) / 1024 * 1024,
                 *(int *)(p + 0x44) + *(int *)(p + 0x50));
    *(int *)p = 2;
    FUN_00112260(D_0026FEA4);
}
