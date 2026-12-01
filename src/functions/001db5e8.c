void FUN_001db5e8(float a0);

__asm__(
    ".text\n"
    ".globl FUN_001db5e8\n"
    "FUN_001db5e8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -16\n"
    "mov.s $f0, $f12\n"
    "swc1 $f0, 0($29)\n"
    "lui $2, 0x7fff\n"
    "lw $3, 0($29)\n"
    "ori $2, $2, 0xffff\n"
    "and $3, $3, $2\n"
    "mtc1 $3, $f0\n"
    "jr $31\n"
    "addiu $29, $29, 16\n"
    ".set reorder\n");
