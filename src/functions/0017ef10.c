// FUNCTION: SLPM 0x0017EF10  size 64  core 64
// 顶层 asm：FUN_0017f6e8 后条件调用 FUN_0017e708；帧 0x10 自写。
void FUN_0017ef10(void);

__asm__(
    ".text\n"
    ".globl FUN_0017ef10\n"
    "FUN_0017ef10:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "sd    $16, 0x0($29)\n"
    "sd    $31, 0x8($29)\n"
    "jal   FUN_0017f6e8\n"
    "lw    $16, 0x44($4)\n"
    "bnez  $2, 1f\n"
    "move  $2, $0\n"
    "move  $4, $16\n"
    "jal   FUN_0017e708\n"
    "lw    $5, 0xC($4)\n"
    "move  $2, $0\n"
    "1:\n"
    "ld    $16, 0x0($29)\n"
    "ld    $31, 0x8($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
