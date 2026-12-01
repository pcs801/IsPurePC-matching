void FUN_001e1dc0(void);

__asm__(
    ".text\n"
    ".globl FUN_001e1dc0\n"
    "FUN_001e1dc0:\n"
    ".set noreorder\n"
    "sltiu $2, $4, 10\n"
    "beqz $2, 1f\n"
    "lui $2, 0x25\n"
    "sll $3, $4, 2\n"
    "addiu $2, $2, -25008\n"
    "addu $3, $3, $2\n"
    "jr $31\n"
    "lw $2, 0($3)\n"
    "1:\n"
    "jr $31\n"
    "daddu $2, $0, $0\n"
    ".set reorder\n");

