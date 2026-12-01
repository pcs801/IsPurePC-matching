/* FUNCTION: SLPM 0x001BF340  (top-level asm) */
extern char D_002305B4[];
extern char D_0023056A[];
extern void FUN_001bf230(int a0);
void FUN_001bf340(int a0);

__asm__(
    ".text\n"
    ".globl FUN_001bf340\n"
    "FUN_001bf340:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "sd    $16, 0($29)\n"
    "sd    $31, 0x8($29)\n"
    "jal   FUN_001bf230\n"
    "daddu $16, $4, $0\n"
    "sll   $16, $16, 24\n"
    "lui   $2, %hi(D_002305B4)\n"
    "addiu $2, $2, %lo(D_002305B4)\n"
    "sra   $16, $16, 24\n"
    "sw    $16, 0($2)\n"
    "ld    $31, 0x8($29)\n"
    "ld    $16, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    "lui   $3, %hi(D_0023056A)\n"
    "addiu $2, $0, 0x9\n"
    "jr    $31\n"
    "sb    $2, %lo(D_0023056A)($3)\n"
    ".set reorder\n"
);
