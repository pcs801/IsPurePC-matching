void FUN_00112bf8(char *a0);

__asm__(
    ".text\n"
    ".globl FUN_00112bf8\n"
    "FUN_00112bf8:\n"
    ".set noreorder\n"
    "lw $2, 0xC($4)\n"
    "blez $2, 1f\n"
    "nop\n"
    "lw $2, 0xC($4)\n"
    "addiu $2, $2, -1\n"
    "sw $2, 0xC($4)\n"
    "1:\n"
    "jr $31\n"
    "nop\n"
    ".set reorder\n");
