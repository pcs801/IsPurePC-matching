// FUNCTION: SLPM 0x00208360  size 56  core 56
void FUN_00208360(void);

__asm__(
    ".text\n"
    ".globl FUN_00208360\n"
    "FUN_00208360:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "daddu $2, $6, $0\n"
    "sw    $4, 0x0($29)\n"
    "daddu $8, $7, $0\n"
    "daddu $6, $5, $0\n"
    "lui   $4, 0x21\n"
    "sd    $31, 0x10($29)\n"
    "addiu $4, $4, -0x7D98\n"
    "daddu $7, $2, $0\n"
    "jal   FUN_00207550\n"
    "daddu $5, $29, $0\n"
    "ld    $31, 0x10($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
