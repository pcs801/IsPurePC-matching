/* FUNCTION: SLPM 0x001BF2D0  (top-level asm) */
extern char D_002305AC[];
extern void FUN_001bf230(int a0);
void FUN_001bf2d0(int a0);

__asm__(
    ".text\n"
    ".globl FUN_001bf2d0\n"
    "FUN_001bf2d0:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "sd    $16, 0($29)\n"
    "sd    $31, 0x8($29)\n"
    "jal   FUN_001bf230\n"
    "daddu $16, $4, $0\n"
    "sll   $16, $16, 24\n"
    "lui   $2, %hi(D_002305AC)\n"
    "addiu $2, $2, %lo(D_002305AC)\n"
    "sra   $16, $16, 24\n"
    "sw    $16, 0($2)\n"
    "ld    $31, 0x8($29)\n"
    "ld    $16, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
