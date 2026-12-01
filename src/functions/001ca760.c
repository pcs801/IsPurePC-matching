/* FUNCTION: SLPM 0x001CA760  (top-level asm) */
extern char D_00240F2C[];
extern char D_00240F28[];
extern void FUN_001c0040(void);
int FUN_001ca760(void);

__asm__(
    ".text\n"
    ".globl FUN_001ca760\n"
    "FUN_001ca760:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lui   $2, %hi(D_00240F2C)\n"
    "sd    $16, 0($29)\n"
    "addiu $16, $2, %lo(D_00240F2C)\n"
    "sd    $31, 0x8($29)\n"
    "lui   $3, %hi(D_00240F28)\n"
    "lw    $4, 0($16)\n"
    "addiu $3, $3, %lo(D_00240F28)\n"
    "lw    $2, 0($3)\n"
    "bnez  $4, .L1ca760_end\n"
    "addiu $2, $4, 0x1\n"
    "jal   FUN_001c0040\n"
    "nop\n"
    "lw    $4, 0($16)\n"
    "addiu $2, $4, 0x1\n"
    ".L1ca760_end:\n"
    "ld    $31, 0x8($29)\n"
    "sw    $2, 0($16)\n"
    "ld    $16, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
