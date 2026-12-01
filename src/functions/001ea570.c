// FUNCTION: SLPM 0x001EA570  size 88  core 88  (MISS 84/88，17 词)
// 双函数符号：func1 写 5 个字段后调 FUN_001e9c88；func2（0x001EA5B8）置 1 并返回 1。
// 差：ROM 在 func1 末尾有 1 个对齐 nop（68→72），我们 TU 里 func2 紧贴 68 开始 → 整体少 4 字节；
// 另外 ROM 把 lui v1,0x20000000 排在 lw a3,0x40(a0) 之前。
void FUN_001ea570(int a0, unsigned int a1, int a2)
{
    int p = *(int *)(a0 + 0x40);

    *(int *)(p + 0xF8) = a2;
    *(int *)(p + 0xEC) = (a1 & 0xFFFFFFF) | 0x20000000;
    *(int *)(p + 0xF0) = 0;
    *(int *)(p + 0xC4) = 0;
    *(int *)(p + 0xF4) = 0;
    FUN_001e9c88();
}

int FUN_001ea5b8(int a0)
{
    *(int *)(*(int *)(a0 + 0x40) + 0x878) = 1;
    return 1;
}

extern void FUN_001e9c88(void);
