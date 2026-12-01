/* FUNCTION: SLPM 0x001DDDF0  frame-wall (top-level asm) */
extern void FUN_001dde30(int a0);
int FUN_001dddf0(int a0, int a1, int a2);

__asm__(
    ".text\n"
    ".globl FUN_001dddf0\n"
    "FUN_001dddf0:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "daddu $2, $4, $0\n"
    "sd    $16, 0($29)\n"
    "sd    $31, 0x10($29)\n"
    "beqz  $5, .L_ddf0_end\n"
    "daddu $16, $6, $0\n"
    "beqz  $2, .L_ddf0_end\n"
    "daddu $4, $2, $0\n"
    "sw    $5, 0($2)\n"
    "jal   FUN_001dde30\n"
    "sw    $16, 0xC($2)\n"
    ".L_ddf0_end:\n"
    "addiu $2, $16, 0x1\n"
    "ld    $31, 0x10($29)\n"
    "ld    $16, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
