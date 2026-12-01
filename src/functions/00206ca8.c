void FUN_00206ca8(void);

__asm__(
    ".text\n"
    ".globl FUN_00206ca8\n"
    "FUN_00206ca8:\n"
    ".set noreorder\n"
    "daddu $5, $4, $0\n"
    "lw $2, 4($5)\n"
    "lw $4, 0xC($5)\n"
    "lw $3, 0($5)\n"
    "addiu $2, $2, 1\n"
    "addiu $4, $4, 1\n"
    "sw $2, 4($5)\n"
    "addiu $3, $3, 0x10\n"
    "addu $3, $5, $3\n"
    "bne $4, $3, 1f\n"
    "sw $4, 0xC($5)\n"
    "addiu $2, $5, 0x10\n"
    "sw $2, 0xC($5)\n"
    "1:\n"
    "jr $31\n"
    "nop\n"
    ".set reorder\n");
