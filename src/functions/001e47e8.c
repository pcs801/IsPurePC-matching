// FUNCTION: SLPM 0x001E47E8  size 80  core 80
// 顶层 asm：lq/sq 拷贝 16 字节，条件尾调 FUN_0020f180。
void FUN_001e47e8(void);

__asm__(
    ".text\n"
    ".globl FUN_001e47e8\n"
    "FUN_001e47e8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x30\n"
    "sd    $17, 0x10($29)\n"
    "sd    $16, 0x0($29)\n"
    "move  $17, $4\n"
    "sd    $31, 0x20($29)\n"
    "jal   FUN_0020f130\n"
    "move  $16, $5\n"
    "lq    $6, 0x0($16)\n"
    "sq    $6, 0x0($17)\n"
    "beqz  $2, 1f\n"
    "ld    $31, 0x20($29)\n"
    "ld    $17, 0x10($29)\n"
    "ld    $16, 0x0($29)\n"
    "j     FUN_0020f180\n"
    "addiu $29, $29, 0x30\n"
    "1:\n"
    "ld    $17, 0x10($29)\n"
    "ld    $16, 0x0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x30\n"
    ".set reorder\n"
);
