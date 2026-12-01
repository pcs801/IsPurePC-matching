// FUNCTION: SLPM 0x002114E0  size 56  core 56
void FUN_002114e0(void);

__asm__(
    ".text\n"
    ".globl FUN_002114e0\n"
    "FUN_002114e0:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "daddu $2, $5, $0\n"
    "andi  $6, $6, 0xFFFF\n"
    "sw    $4, 0x0($29)\n"
    "sd    $31, 0x10($29)\n"
    "daddu $5, $29, $0\n"
    "sw    $2, 0x4($29)\n"
    "addiu $4, $0, -5\n"
    "jal   FUN_00205dd0\n"
    "sw    $6, 0x8($29)\n"
    "ld    $31, 0x10($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
