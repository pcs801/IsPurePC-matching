// FUNCTION: SLPM 0x001F73F0  (top-level asm)
__asm__(
    ".text\n"
    ".globl FUN_001f73f0\n"
    "FUN_001f73f0:\n"
    ".set noreorder\n"
    "daddu $3, $4, $0\n"
    "lbu $2, 3($3)\n"
    "bnez $2, 1f\n"
    "addiu $2, $2, -1\n"
    "addiu $2, $0, 0x17\n"
    "j FUN_001f7318\n"
    "sb $2, 3($3)\n"
    "1:\n"
    "jr $31\n"
    "sb $2, 3($3)\n"
    ".set reorder\n"
);
