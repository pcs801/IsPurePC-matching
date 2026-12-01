/* FUNCTION: SLPM 0x00209A38  (top-level asm) */

int FUN_00209a38(int *a0);

__asm__(
    ".text\n"
    ".globl FUN_00209a38\n"
    "FUN_00209a38:\n"
    ".set noreorder\n"
    "lw    $5, 0($4)\n"
    "beqz  $5, .L209a38_end\n"
    "nop\n"
    "lw    $3, 0x4($4)\n"
    "lw    $2, 0x18($5)\n"
    "bne   $3, $2, .L209a38_end\n"
    "nop\n"
    "lw    $2, 0x10($5)\n"
    "andi  $2, $2, 0x1\n"
    "bnez  $2, .L209a38_one\n"
    "nop\n"
    ".L209a38_end:\n"
    "jr    $31\n"
    "daddu $2, $0, $0\n"
    ".L209a38_one:\n"
    "jr    $31\n"
    "addiu $2, $0, 0x1\n"
    ".set reorder\n"
);
