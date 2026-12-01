// FUNCTION: SLPM 0x00204AD0  size 232  core 232  (MISS 244/232，38 词：拷贝循环与寄存器分工)
// 环形缓冲管理：p[0x30] == p+0x40 时走「首次分配」——FUN_001fb318(p[0x54], 0x400) 取块，
//   p[0x30]=块、p[0x34]=0x400，把 p[0x42]/p[0x41]/p[0x40] 倒序写到块尾 0x3FF..0x3FD，p[0]=块+0x3FD，返回 0；
//   否则走「扩容」——FUN_00204fd0(p[0x54], 0, p[0x34]*2) 取块，FUN_001fbad4(块+n, 块, n) 搬家，
//   p[0]=块+n、p[0x34]=2n、p[0x30]=块，返回 0。两次分配失败均返回 -1。
// 差因：ROM 的倒序拷贝是「a0=p+0x42 递减 / v0=s1+s3 / s3 递减 / bgez 回边」形态，
//   C 写成 for(n=2;n>=0;n--) 后 GCC 把下标算式与指针递减换了次序；另首分支的比较寄存器也不同。
extern int FUN_001fb318(int a0, int a1);
extern int FUN_00204fd0(int a0, int a1, int a2);
extern int FUN_001fbad4(int a0, int a1, int a2);

int FUN_00204ad0(char *p)
{
    int b;
    int n;

    if (*(int *)(p + 0x30) == (int)(p + 0x40)) {
        b = FUN_001fb318(*(int *)(p + 0x54), 0x400);
        if (b == 0)
            return -1;
        *(int *)(p + 0x30) = b;
        *(int *)(p + 0x34) = 0x400;
        for (n = 2; n >= 0; n--)
            *(char *)(b + 0x3FF - (2 - n)) = *(char *)(p + 0x42 - (2 - n));
        *(int *)p = b + 0x3FD;
        return 0;
    }
    n = *(int *)(p + 0x34);
    b = FUN_00204fd0(*(int *)(p + 0x54), 0, n * 2);
    if (b == 0)
        return -1;
    FUN_001fbad4(b + n, b, n);
    *(int *)p = b + n;
    *(int *)(p + 0x34) = n * 2;
    *(int *)(p + 0x30) = b;
    return 0;
}
