/* FUNCTION: SLPM 0x001CAD78  (top-level asm) */
extern char D_00241AA8[];
extern char D_00241AAC[];
extern char D_002695F8[];
extern char D_865C28[];
extern void FUN_001caf38(char *a0, int a1);
void FUN_001cad78(int a0);

__asm__(
    ".text\n"
    ".globl FUN_001cad78\n"
    "FUN_001cad78:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "daddu $6, $4, $0\n"
    "sd    $17, 0x8($29)\n"
    "lui   $17, 0x86\n"
    "lw    $2, 0x5C28($17)\n"
    "sd    $16, 0($29)\n"
    "beqz  $2, .Lcad78_end\n"
    "sd    $31, 0x10($29)\n"
    "lui   $2, %hi(D_00241AA8)\n"
    "addiu $2, $2, %lo(D_00241AA8)\n"
    "lw    $3, 0($2)\n"
    "addiu $3, $3, -0x1\n"
    "sw    $3, 0($2)\n"
    "lw    $4, 0($2)\n"
    "bnez  $4, .Lcad78_d\n"
    "addiu $3, $17, %lo(D_865C28)\n"
    "lui   $2, %hi(D_00241AAC)\n"
    "addiu $16, $2, %lo(D_00241AAC)\n"
    "lw    $3, 0($16)\n"
    "beq   $3, $6, .Lcad78_c\n"
    "nop\n"
    "lui   $4, %hi(D_002695F8)\n"
    "lw    $5, 0($16)\n"
    "jal   FUN_001caf38\n"
    "addiu $4, $4, %lo(D_002695F8)\n"
    ".Lcad78_c:\n"
    "sw    $0, 0($16)\n"
    "addiu $3, $17, %lo(D_865C28)\n"
    ".Lcad78_d:\n"
    "lw    $2, 0($3)\n"
    "jalr  $2\n"
    "lw    $4, 0x4($3)\n"
    ".Lcad78_end:\n"
    "ld    $16, 0($29)\n"
    "ld    $17, 0x8($29)\n"
    "ld    $31, 0x10($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
