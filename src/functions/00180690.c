// FUNCTION: SLPM 0x00180690  size 192  core 192  (MISS 208/192，44 词：局部缓冲布局与 s 寄存器分工)
// 语义：p = *(int**)(a0+0x44)；*(int*)p = 1；buf[0..3] = {-0x80,-0x80,-0x80,0x80}；buf+0x10/0x14 清零；
//   FUN_0019f1c0(3, buf+0x10)；t = D_1BA0D50；t[0x10] -= 8；t[0x14] -= 8；t[0x24] = buf[3]；t[0x20] = 3；
//   FUN_001a27e0(*(int*)(*t)+0x58, buf+0x10, buf, p[1])；FUN_0019eea0(*(int*)(*t)+0x58, p[1])；FUN_0019f4e0()；返回 0。
// 差因：ROM 帧 0x40 只保存 s0/s1（s0@0x20、s1@0x28、ra@0x30），我们的写法多保存一个 s2 并把栈布局推后 8 字节；
//   另 t[0x10]/t[0x14] 的自减与 t[0x24]/t[0x20] 赋值的先后次序在 ROM 里是 0x10、0x14、0x24、0x20。
extern char D_1BA0D50[];
extern void FUN_0019f1c0(int a0, int a1);
extern int FUN_001a27e0(int a0, int *a1, char *a2, int a3);
extern void FUN_0019eea0(int a0, int a1);
extern void FUN_0019f4e0(void);

int FUN_00180690(int a0)
{
    char buf[0x20];
    int *p = *(int **)(a0 + 0x44);
    char *t = D_1BA0D50;

    *(int *)p = 1;
    buf[0] = -0x80;
    buf[3] = 0x80;
    buf[2] = -0x80;
    buf[1] = -0x80;
    *(int *)(buf + 0x10) = 0;
    *(int *)(buf + 0x14) = 0;
    FUN_0019f1c0(3, (int)(buf + 0x10));
    *(int *)(t + 0x10) -= 8;
    *(int *)(t + 0x14) -= 8;
    *(int *)(t + 0x24) = (unsigned char)buf[3];
    *(int *)(t + 0x20) = 3;
    FUN_001a27e0(*(int *)(*(int *)t) + 0x58, (int *)(buf + 0x10), buf, *(int *)((char *)p + 4));
    FUN_0019eea0(*(int *)(*(int *)t) + 0x58, *(int *)((char *)p + 4));
    FUN_0019f4e0();
    return 0;
}
