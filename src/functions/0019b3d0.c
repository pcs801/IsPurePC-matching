void FUN_0019b3d0(void);

__asm__(
    ".text\n"
    ".globl FUN_0019b3d0\n"
    "FUN_0019b3d0:\n"
    ".set noreorder\n"
    "lui $2, 0x86\n"
    "daddu $4, $0, $0\n"
    "addiu $2, $2, 0xd80\n"
    "addiu $3, $2, 8\n"
    "1:\n"
    "addiu $4, $4, 1\n"
    "sw $0, 0($3)\n"
    "sltiu $2, $4, 4\n"
    "nop\n"
    "nop\n"
    "bne $2, $0, 1b\n"
    "addiu $3, $3, 0x58\n"
    "jr $31\n"
    "nop\n"
    ".set reorder\n");
