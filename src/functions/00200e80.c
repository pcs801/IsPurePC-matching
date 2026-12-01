// FUNCTION: SLPM 0x00200E80  size 88  core 84  (MISS 84/84 长度对，11 词)
// 填 0x60 字节参数块（+0=入参、+8/+0x14=0x7FFFFFFF、+0xC(short)=0x208、+0x10=入参、+0x54=D_002561B8）
// → FUN_001fe768(buf) → 再把 buf[0] 指向的对象首字节清 0。差在 6 条 store 的调度次序与寄存器分工。
// 修复：D_002561B8 / FUN_001fe768 的 extern 原本写在函数之后（D_002561B8 undeclared），已移到前面。
extern int D_002561B8;
extern void FUN_001fe768(int *buf);

void FUN_00200e80(int a0)
{
    int buf[24];

    buf[0] = a0;
    buf[2] = 0x7FFFFFFF;
    *(short *)((char *)buf + 0xC) = 0x208;
    buf[4] = a0;
    buf[5] = 0x7FFFFFFF;
    buf[21] = D_002561B8;
    FUN_001fe768(buf);
    *(char *)buf[0] = 0;
}
