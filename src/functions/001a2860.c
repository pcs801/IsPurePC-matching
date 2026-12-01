extern void FUN_001a1908(int a0, int *a1);
void FUN_001a2860(void);

__asm__(
    ".text\n"
    ".globl FUN_001a2860\n"
    "FUN_001a2860:\n"
    ".set noreorder\n"
    "addiu $29, $29, -32\n"
    "daddu $2, $5, $0\n"
    "sd $31, 16($29)\n"
    "daddu $5, $29, $0\n"
    "lw $10, 12($2)\n"
    "lw $3, 0($2)\n"
    "lw $9, 4($2)\n"
    "sll $10, $10, 4\n"
    "lw $8, 8($2)\n"
    "sll $3, $3, 4\n"
    "sll $9, $9, 4\n"
    "sw $3, 0($29)\n"
    "sll $8, $8, 4\n"
    "sw $9, 4($29)\n"
    "sw $8, 8($29)\n"
    "jal FUN_001a1908\n"
    "sw $10, 12($29)\n"
    "ld $31, 16($29)\n"
    "jr $31\n"
    "addiu $29, $29, 32\n"
    ".set reorder\n");
