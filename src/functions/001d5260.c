// FUNCTION: SLPM 0x001D5260  size 240  core 240  (MISS 220/240，54 词：大端拼装的指令形态)
// 大端解码：2×u16 + 4×u32 写到大端有序的目标结构（偏移 0 / 2 / 4 / 8 / 0xC / 0x10），每段源指针 +2 或 +4。
// 差因：ROM 是逐 lbu + sll + or 的展开序列（每字段 4 条 lbu），我们写成移位或式后 GCC 重排并合并了部分字节访问。
void FUN_001d5260(unsigned char *s, unsigned char *d)
{
    *(unsigned short *)(d + 0) = (s[0] << 8) | s[1];
    *(unsigned short *)(d + 2) = (s[2] << 8) | s[3];
    *(unsigned int *)(d + 4) = (s[4] << 24) | (s[5] << 16) | (s[6] << 8) | s[7];
    *(unsigned int *)(d + 8) = (s[8] << 24) | (s[9] << 16) | (s[10] << 8) | s[11];
    *(unsigned int *)(d + 0xC) = (s[12] << 24) | (s[13] << 16) | (s[14] << 8) | s[15];
    *(unsigned int *)(d + 0x10) = (s[16] << 24) | (s[17] << 16) | (s[18] << 8) | s[19];
}
