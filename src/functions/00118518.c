// FUNCTION: SLPM 0x00118518  size 152  core 152  (MISS 144/152，29 词：三路字符分派形态)
// 语义：p[0x11] 指向的缓冲首字节决定指针前移量：'q'(0x71)/'a'(0x61)/'r'(0x72) → +0xC，否则 +8；
//   再 FUN_00123070()、FUN_00122d18()、FUN_00117dc0(p)，返回 0。
// 差：ROM 是 beq/slti/beql 组成的稀疏分派（先比 'q'、再 slti 0x72、再 '%'、再 'a'，'r' 走 ≥0x72 分支），
//   我们写成 if 链或 switch 都生成不同的比较顺序（124/144 字节）。属稀疏分支树低命中形态。
extern void FUN_00123070(void);
extern void FUN_00122d18(void);
extern void FUN_00117dc0(int a0);

int FUN_00118518(int a0)
{
    int v = *(int *)(a0 + 0x44);
    unsigned char *s = *(unsigned char **)(v + 8);
    unsigned char c;
    int off;

    FUN_00123070();
    FUN_00122d18();
    c = s[0];
    switch (c) {
    case 0x71:
    case 0x61:
    case 0x72:
        off = 0xC;
        break;
    default:
        off = 8;
        break;
    }
    v = *(int *)(a0 + 0x44);
    *(int *)(v + 8) = *(int *)(v + 8) + off;
    FUN_00117dc0(a0);
    return 0;
}
