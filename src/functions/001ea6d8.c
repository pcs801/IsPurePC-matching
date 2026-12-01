/* FUNCTION: SLPM 0x001EA6D8  (top-level asm, word-level dump) */
extern void FUN_001e97b8(int a0, int a1);
int FUN_001ea6d8(int a0, int a1);

__asm__(
    ".text\n"
    ".globl FUN_001ea6d8\n"
    "FUN_001ea6d8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "sltiu $2, $5, 0x2\n"
    "sd    $31, 0($29)\n"
    "bnez  $2, .L1ea6d8_a\n"
    "lw    $4, 0x40($4)\n"
    "b     .L1ea6d8_end\n"
    "addiu $2, $0, -0x1\n"
    ".L1ea6d8_a:\n"
    "jal   FUN_001e97b8\n"
    "sw    $5, 0x87C($4)\n"
    "addiu $2, $0, 0x1\n"
    ".L1ea6d8_end:\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    "nop\n"
    "lw    $3, 0x40($4)\n"
    "jr    $31\n"
    "lw    $2, 0x87C($3)\n"
    ".set reorder\n"
);
