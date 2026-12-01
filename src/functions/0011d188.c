/* FUNCTION: SLPM 0x0011D188  (top-level asm) */
extern void FUN_00117dc0(int a0);
int FUN_0011d188(int a0);

__asm__(
    ".text\n"
    ".globl FUN_0011d188\n"
    "FUN_0011d188:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lw    $9, -0x6D44($28)\n"
    "sd    $31, 0($29)\n"
    "lw    $7, 0x44($4)\n"
    "lw    $3, 0x8($7)\n"
    "lbu   $6, 0x1($3)\n"
    "addiu $5, $3, 0x4\n"
    "lhu   $8, 0x2($3)\n"
    "sll   $2, $6, 1\n"
    "sw    $5, 0x8($7)\n"
    "addu  $2, $2, $6\n"
    "sll   $2, $2, 2\n"
    "addu  $2, $2, $9\n"
    "lui   $1, 0x4\n"
    "addu  $1, $1, $2\n"
    "jal   FUN_00117dc0\n"
    "sh    $8, -0xB78($1)\n"
    "daddu $2, $0, $0\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
