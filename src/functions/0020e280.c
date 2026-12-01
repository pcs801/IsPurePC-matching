// FUNCTION: SLPM 0x0020E280  size 56  core 56
void FUN_0020e280(void);

__asm__(
    ".text\n"
    ".globl FUN_0020e280\n"
    "FUN_0020e280:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lui   $2, 0x25\n"
    "addiu $3, $0, -1\n"
    "lui   $4, 0x87\n"
    "sd    $31, 0x0($29)\n"
    "addiu $4, $4, 0x5E8\n"
    "sw    $3, 0x66F0($2)\n"
    "daddu $5, $0, $0\n"
    "jal   FUN_001fbb84\n"
    "addiu $6, $0, 4\n"
    "ld    $31, 0x0($29)\n"
    "daddu $2, $0, $0\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
