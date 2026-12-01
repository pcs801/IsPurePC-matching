// FUNCTION: SLPM 0x001F6080  size 56  core 56
void FUN_001f6080(void);

__asm__(
    ".text\n"
    ".globl FUN_001f6080\n"
    "FUN_001f6080:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lui   $3, 0x25\n"
    "addiu $2, $0, 1\n"
    "daddu $8, $5, $0\n"
    "sd    $31, 0x0($29)\n"
    "daddu $5, $0, $0\n"
    "sw    $2, 0x5E74($3)\n"
    "daddu $6, $0, $0\n"
    "jal   FUN_001f63c8\n"
    "addiu $7, $0, 1\n"
    "ld    $31, 0x0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
