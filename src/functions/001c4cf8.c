// FUNCTION: SLPM 0x001C4CF8  size 48  core 48
// 顶层 asm：jalr 函数指针调用 + gp 全局。
void FUN_001c4cf8(void);

__asm__(
    ".text\n"
    ".globl FUN_001c4cf8\n"
    "FUN_001c4cf8:\n"
    ".set noreorder\n"
    "lui   $2, 0x23\n"
    "addiu $29, $29, -0x10\n"
    "lw    $3, 0x6E5C($2)\n"
    "move  $6, $4\n"
    "beqz  $3, 1f\n"
    "sd    $31, 0x0($29)\n"
    "lui   $2, 0x23\n"
    "jalr  $3\n"
    "lw    $4, 0x6E60($2)\n"
    "1:\n"
    "ld    $31, 0x0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
