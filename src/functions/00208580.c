void FUN_00208580(void);
void FUN_00208598(void);
void FUN_002085b8(void);

__asm__(
    ".text\n"
    ".globl FUN_00208580\n"
    "FUN_00208580:\n"
    ".set noreorder\n"
    "lui $2, 0x87\n"
    "sll $4, $4, 2\n"
    "addiu $2, $2, -0x2f00\n"
    "addu $4, $4, $2\n"
    "jr $31\n"
    "lw $2, 0($4)\n"
    ".globl FUN_00208598\n"
    "FUN_00208598:\n"
    "lui $2, 0x87\n"
    "sll $4, $4, 2\n"
    "addiu $2, $2, -0x2f00\n"
    "addu $4, $4, $2\n"
    "daddu $2, $5, $0\n"
    "jr $31\n"
    "sw $5, 0($4)\n"
    "nop\n"
    ".globl FUN_002085b8\n"
    "FUN_002085b8:\n"
    "lui $2, 0x87\n"
    "jr $31\n"
    "addiu $2, $2, -0x30a8\n"
    ".set reorder\n");
