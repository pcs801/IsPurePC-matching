/* FUNCTION: SLPM 0x0020EC38  (top-level asm) */
extern char D_0026F6F8[];
extern void FUN_0020eb30(int a0, int a1, int a2, int a3);
void FUN_0020ec38(int a0);

__asm__(
    ".text\n"
    ".globl FUN_0020ec38\n"
    "FUN_0020ec38:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "sd    $31, 0($29)\n"
    "jal   FUN_0020eb30\n"
    "addiu $7, $0, 0x1\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    "nop\n"
    "daddu $6, $5, $0\n"
    "addiu $29, $29, -0x10\n"
    "lui   $5, %hi(D_0026F6F8)\n"
    "sd    $31, 0($29)\n"
    "addiu $5, $5, %lo(D_0026F6F8)\n"
    "jal   FUN_0020eb30\n"
    "addiu $7, $0, 0x1\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
