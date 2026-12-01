// FUNCTION: SLPM 0x001CD7B8  size 112  core 112  (MISS 28 词：指针步长写法)
// 语义：FUN_001cd788(p+a1, p+a2, a3); 然后尾调 FUN_001cd788(p+a2, p+a1+a2, a3)。
// ROM 用 sll x,1 / addu 展开（说明 p 是按 2 字节步长的短指针），当前 short* 写法多存一个寄存器。
extern void FUN_001cd788(short *a0, short *a1, int a2);

void FUN_001cd7b8(short *p, int a1, int a2, int a3)
{
    FUN_001cd788(p + a1, p + a2, a3);
    FUN_001cd788(p + a2, p + a1 + a2, a3);
}
