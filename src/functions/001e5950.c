// FUNCTION: SLPM 0x001E5950  size 72  core 72
// 顶层 asm 配方：① 原型满足 sanitizer；② 代码放函数体外；③ 数字寄存器；④ .set noreorder。
void FUN_001e5950(void);

__asm__(
    ".text\n"
    ".globl FUN_001e5950\n"
    "FUN_001e5950:\n"
    ".set noreorder\n"
    "lui   $2, 0x25\n"
    "addiu $29, $29, -0x20\n"
    "lw    $3, 0x3EE8($2)\n"
    "sd    $31, 0x10($29)\n"
    "beqz  $3, 1f\n"
    "sd    $16, 0x0($29)\n"
    "lui   $2, 0x86\n"
    "move  $16, $28\n"
    "lw    $28, 0x6400($2)\n"
    "jalr  $3\n"
    "lw    $4, 0xC($4)\n"
    "move  $28, $16\n"
    "1:\n"
    "sync\n"
    "ei\n"
    "ld    $31, 0x10($29)\n"
    "ld    $16, 0x0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
