void FUN_001be9c0(int a0);

__asm__(
    ".text\n"
    ".globl FUN_001be9c0\n"
    "FUN_001be9c0:\n"
    ".set noreorder\n"
    "lui $2, 0x23\n"
    "addiu $2, $2, 0x5E0\n"
    "jr $31\n"
    "sw $4, 0($2)\n"
    "lui $3, 0x23\n"
    "addiu $3, $3, 0x5E0\n"
    "jr $31\n"
    "lw $2, 0($3)\n"
    ".set reorder\n");
