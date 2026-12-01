// FUNCTION: SLPM 0x001B7CB8  size 136  core 132  (MISS 132/136，19 词)
// 语义：p 为空 → 尾调 FUN_001cf618(D_00266080)；否则把 v 夹到 [-0xF,0xF] 写入 *(short*)(p+0x46)，
// 再按 *(int*)D_00226350 是否为 0 决定 FUN_001b2820(*(int*)(p+0xC), p[0x23]) 还是 (...,0)。
// 差：ROM 用 beqz/bnel 组合（bnel 填延迟槽 sh a1,0x46），ee-gcc 出 beql；这是本批 bnel 试验的样本。
extern char D_00266080[];
extern int FUN_001cf618(char *msg);
extern int D_00226350;
extern void FUN_001b2820(int a0, int a1);

void FUN_001b7cb8(char *p, int v)
{
    if (p == 0) {
        FUN_001cf618(D_00266080);
        return;
    }
    if (v < -0xF)
        *(short *)(p + 0x46) = -0xF;
    else if (v < 0x10)
        *(short *)(p + 0x46) = v;
    else
        *(short *)(p + 0x46) = 0xF;
    if (D_00226350 == 0)
        FUN_001b2820(*(int *)(p + 0xC), *(short *)(p + 0x46));
    else
        FUN_001b2820(*(int *)(p + 0xC), 0);
}
