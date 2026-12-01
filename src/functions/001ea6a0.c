void FUN_001ea6a0(void);

__asm__(
    ".text\n"
    ".globl FUN_001ea6a0\n"
    "FUN_001ea6a0:\n"
    ".set noreorder\n"
    "addiu $2, $0, 12\n"
    "lw $8, 64($4)\n"
    "mult $5, $5, $2\n"
    "addiu $3, $8, 12\n"
    "addu $3, $3, $5\n"
    "addu $4, $8, $5\n"
    "lw $2, 0($3)\n"
    "sw $6, 0($3)\n"
    "sw $7, 16($4)\n"
    "daddu $3, $28, $0\n"
    "daddu $8, $4, $0\n"
    "jr $31\n"
    "sw $3, 20($8)\n"
    ".set reorder\n");

