void FUN_001ea4e0(void);

__asm__(
    ".text\n"
    ".globl FUN_001ea4e0\n"
    "FUN_001ea4e0:\n"
    ".set noreorder\n"
    "jr $31\n"
    "addiu $2, $0, 1\n"
    "addiu $3, $6, 19\n"
    "addiu $29, $29, -16\n"
    "addiu $2, $0, -1\n"
    "sd $31, 0($29)\n"
    "addiu $6, $6, 34\n"
    "slt $2, $2, $3\n"
    "movn $6, $3, $2\n"
    "lw $4, 64($4)\n"
    "sra $6, $6, 4\n"
    "jal 0x1e9ac0\n"
    "sll $6, $6, 4\n"
    "ld $31, 0($29)\n"
    "addiu $2, $0, 1\n"
    "jr $31\n"
    "addiu $29, $29, 16\n"
    ".set reorder\n");

