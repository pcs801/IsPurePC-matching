// FUNCTION: SLPM 0x001EEB00  size 32  core 32  (MISS 28/32，5 词：t0 常量装载次序)
// 转发调用：FUN_001ee720(a0, a1, a2, 0, -1)。
// 差因：ROM 的 a3=0 在 w1 先设、t0=-1 落在 jal 的延迟槽；GCC 把 t0 的 li 提前到 jal 之前（少一条 sd 后的空位）。
extern void FUN_001ee720(int a0, int a1, int a2, int a3, int t0);

void FUN_001eeb00(int a0, int a1, int a2)
{
    FUN_001ee720(a0, a1, a2, 0, -1);
}
