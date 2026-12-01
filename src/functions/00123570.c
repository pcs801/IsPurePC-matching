void FUN_00123570(void);

__asm__(
    ".text\n"
    ".globl FUN_00123570\n"
    "FUN_00123570:\n"
    ".set noreorder\n"
    "addiu $29, $29, -16\n"
    "lw $2, -0x6D44($28)\n"
    "sd $31, 0($29)\n"
    "addiu $4, $0, 1\n"
    "lbu $3, 0x47C($2)\n"
    "beq $3, $4, 1f\n"
    "lw $3, -0x6D40($28)\n"
    "lw $2, 0x14($3)\n"
    "beq $2, $0, 1f\n"
    "daddu $4, $0, $0\n"
    "addiu $4, $0, 1\n"
    "1:\n"
    "ld $31, 0($29)\n"
    "j 0x001204c0\n"
    "addiu $29, $29, 16\n"
    ".set reorder\n");
