/* FUNCTION: SLPM 0x001AC080  frame-wall (top-level asm) */
extern char D_860FC0[];
extern char D_861000[];
extern void FUN_001ab4b0(int a0);
extern int FUN_001ac540(char *a0, char *a1, int a2);
void FUN_001ac080(int a0);

__asm__(
    ".text\n"
    ".globl FUN_001ac080\n"
    "FUN_001ac080:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sd    $16, 0($29)\n"
    "sd    $31, 0x10($29)\n"
    "jal   FUN_001ab4b0\n"
    "daddu $16, $4, $0\n"
    "lui   $5, 0x86\n"
    "lui   $4, %hi(D_860FC0)\n"
    "sw    $16, 0x1000($5)\n"
    "addiu $4, $4, %lo(D_860FC0)\n"
    "addiu $5, $5, %lo(D_861000)\n"
    "jal   FUN_001ac540\n"
    "addiu $6, $0, 0x65\n"
    "ld    $31, 0x10($29)\n"
    "ld    $16, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
