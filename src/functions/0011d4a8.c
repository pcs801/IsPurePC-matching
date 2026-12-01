/* FUNCTION: SLPM 0x0011D4A8  (top-level asm, word-level dump) */
extern void FUN_00117dc0(char *a0);
int FUN_0011d4a8(char *a0);

__asm__(
    ".text\n"
    ".globl FUN_0011d4a8\n"
    "FUN_0011d4a8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "daddu $6, $4, $0\n"
    "sd    $31, 0($29)\n"
    "lw    $7, -0x6D44($28)\n"
    "lw    $2, 0x44($6)\n"
    "lw    $3, 0x8($2)\n"
    "lbu   $5, 1($3)\n"
    "lui   $1, 0x4\n"
    "addu  $1, $1, $7\n"
    "sb    $5, -2906($1)\n"
    "lw    $3, 0x44($6)\n"
    "lw    $2, 0x8($3)\n"
    "addiu $2, $2, 0x4\n"
    "jal   FUN_00117dc0\n"
    "sw    $2, 0x8($3)\n"
    "daddu $2, $0, $0\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
