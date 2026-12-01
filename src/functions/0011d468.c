/* FUNCTION: SLPM 0x0011D468  (top-level asm) */
extern void FUN_00117dc0(int a0);
int FUN_0011d468(int a0);

__asm__(
    ".text\n"
    ".globl FUN_0011d468\n"
    "FUN_0011d468:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lw    $6, -0x6D44($28)\n"
    "sd    $31, 0($29)\n"
    "lw    $5, 0x44($4)\n"
    "lw    $2, 0x8($5)\n"
    "lhu   $3, 0x2($2)\n"
    "addiu $2, $2, 0x4\n"
    "sw    $2, 0x8($5)\n"
    "lui   $1, 0x4\n"
    "addu  $1, $1, $6\n"
    "jal   FUN_00117dc0\n"
    "sh    $3, -0xCF8($1)\n"
    "daddu $2, $0, $0\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
