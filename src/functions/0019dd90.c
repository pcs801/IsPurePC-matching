void FUN_0019dd90(void);

__asm__(
    ".text\n"
    ".globl FUN_0019dd90\n"
    "FUN_0019dd90:\n"
    ".set noreorder\n"
    "lui $2, 0x1ba\n"
    "addiu $4, $0, -1\n"
    "addiu $2, $2, 2360\n"
    "addiu $3, $0, 255\n"
    "addiu $2, $2, 1032\n"
    "nop\n"
    "1:\n"
    "addiu $3, $3, -1\n"
    "sw $4, 0($2)\n"
    "nop\n"
    "nop\n"
    "nop\n"
    "bgez $3, 1b\n"
    "addiu $2, $2, -4\n"
    "jr $31\n"
    "nop\n"
    ".set reorder\n");

