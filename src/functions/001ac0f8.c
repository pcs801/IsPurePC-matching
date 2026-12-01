// FUNCTION: SLPM 0x001AC0F8  size 80  core 80
// 顶层 asm：FUN_001ab4b0 后写 D_861000+4/+8，再 FUN_001ac540(D_860FC0, .., 0x67)。
void FUN_001ac0f8(void);

__asm__(
    ".text\n"
    ".globl FUN_001ac0f8\n"
    "FUN_001ac0f8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sd    $16, 0x0($29)\n"
    "sd    $31, 0x10($29)\n"
    "jal   FUN_001ab4b0\n"
    "move  $16, $4\n"
    "lui   $3, %hi(D_002241B0)\n"
    "lui   $5, %hi(D_861000)\n"
    "lw    $2, %lo(D_002241B0)($3)\n"
    "addiu $5, $5, %lo(D_861000)\n"
    "lui   $4, %hi(D_860FC0)\n"
    "sw    $16, 0x8($5)\n"
    "sw    $2, 0x4($5)\n"
    "addiu $4, $4, %lo(D_860FC0)\n"
    "jal   FUN_001ac540\n"
    "addiu $6, $0, 0x67\n"
    "ld    $31, 0x10($29)\n"
    "ld    $16, 0x0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
