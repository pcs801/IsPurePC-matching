// FUNCTION: SLPM 0x001CD090  size 88  core 88  (MISS 80/88，少 2 条：p==0 冷路径被合并)
// 语义：若 p[0xE] == 1 且 p[0xE8] != 0 返回 2；p == 0 时 FUN_001cf618(D_0026A050) 返回 -1；
//   否则返回 (signed char)p[0xE]。
// ROM 尾部有独立的 bnel + 延迟 v0 = (unsigned char)p[0xE] << 24（再 sra 24），C 版被 GCC 收掉 2 条。
extern int FUN_001cf618(char *a0);
extern char D_0026A050[];

int FUN_001cd090(char *p)
{
    if (*(signed char *)(p + 0xE) == 1) {
        if (*(int *)(p + 0xE8) != 0)
            return 2;
    }
    if (p == 0) {
        FUN_001cf618(D_0026A050);
        return -1;
    }
    return *(signed char *)(p + 0xE);
}
