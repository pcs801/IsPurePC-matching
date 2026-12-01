// FUNCTION: SLPM 0x0010DA40  size 48  core 48
// 顶层 asm：bnel 分支（ROM 用 branch-likely，C 不可表达）。
void FUN_0010da40(void);

__asm__(
    ".text\n"
    ".globl FUN_0010da40\n"
    "FUN_0010da40:\n"
    ".set noreorder\n"
    "bnel  $4, $0, 1f\n"
    "addiu $2, $0, 0x200\n"
    "addiu $2, $0, 0x100\n"
    "b     2f\n"
    "addiu $3, $0, 0xDC\n"
    "nop\n"
    "1:\n"
    "addiu $3, $0, 0x1B8\n"
    "2:\n"
    "sw    $2, -0x6D80($28)\n"
    "sw    $3, -0x6DD8($28)\n"
    "jr    $31\n"
    "nop\n"
    ".set reorder\n"
);
