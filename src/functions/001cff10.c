/* FUNCTION: SLPM 0x001CFF10  (top-level asm) */

int FUN_001cff10(int *a0, int a1, int a2, int a3, int t0);

__asm__(
    ".text\n"
    ".globl FUN_001cff10\n"
    "FUN_001cff10:\n"
    ".set noreorder\n"
    "lw    $2, 0xC($4)\n"
    "bnez  $2, .L1cff10_end\n"
    "addiu $3, $0, 0x1\n"
    "sw    $8, 0x24($4)\n"
    "sw    $5, 0x18($4)\n"
    "addiu $2, $0, 0x1\n"
    "sw    $6, 0x1C($4)\n"
    "sw    $3, 0x14($4)\n"
    "jr    $31\n"
    "sw    $7, 0x20($4)\n"
    ".L1cff10_end:\n"
    "jr    $31\n"
    "daddu $2, $0, $0\n"
    ".set reorder\n"
);
