// FUNCTION: SLPM 0x001D1F90  size 160  core 156
// 一次性把两块数据搬到对齐缓冲区并置标志：入口 D_00243E70 != 0 直接返回。
// 第一块：目标基址 D_00244CBF & ~0x1F 存入 D_00243E78，从 D_00244CBF-0x1F 起倒序拷 0x401 字节；
// 第二块：目标基址 D_00245C47 & ~0x1F 存入 D_00243E74，从 D_00245C47-0x1F 起倒序拷 0x1001 字节；最后 D_00243E70 = 1。
extern int D_00243E70;
extern int D_00243E78;
extern int D_00243E74;
extern char D_00244CBF[];
extern char D_00245C47[];

void FUN_001d1f90(void)
{
    char *dst;
    char *src;
    int i;

    if (D_00243E70 != 0)
        return;
    dst = (char *)((int)D_00244CBF & ~0x1F);
    D_00243E78 = (int)dst;
    src = D_00244CBF - 0x1F;
    for (i = 0x400; i >= 0; i--)
        dst[i] = src[i];
    dst = (char *)((int)D_00245C47 & ~0x1F);
    D_00243E74 = (int)dst;
    src = D_00245C47 - 0x1F;
    for (i = 0x1000; i >= 0; i--)
        dst[i] = src[i];
    D_00243E70 = 1;
}
