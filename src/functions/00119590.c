/* FUNCTION: SLPM 0x00119590  (top-level asm) */
extern void FUN_00117dc0(char *a0);
int FUN_00119590(char *a0);

__asm__(
    ".text\n"
    ".globl FUN_00119590\n"
    "FUN_00119590:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "daddu $7, $4, $0\n"
    "sd    $31, 0($29)\n"
    "lw    $5, 0x44($7)\n"
    "lw    $6, 0x8($5)\n"
    "lw    $2, 0xC($5)\n"
    "lw    $3, 0x4($6)\n"
    "addu  $2, $2, $3\n"
    "jal   FUN_00117dc0\n"
    "sw    $2, 0x8($5)\n"
    "daddu $2, $0, $0\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
