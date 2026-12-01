void FUN_001d0588(void);
extern void FUN_1d0348(void);

__asm__(
    ".text\n.globl FUN_001d0588\nFUN_001d0588:\n"
    ".set noreorder\n"
    "addiu $29, $29, -32\n"
    "sd $16, 0($29)\n"
    "daddu $16, $4, $0\n"
    "sd $17, 8($29)\n"
    "daddu $17, $5, $0\n"
    "sd $31, 16($29)\n"
    "lw $3, 12($16)\n"
    "slt $2, $3, $17\n"
    "beql $2, $0, 1f\n"
    "ld $17, 8($29)\n"
    "jal FUN_1d0348\n"
    "nop\n"
    "lw $3, 12($16)\n"
    "slt $2, $3, $17\n"
    "ld $17, 8($29)\n"
    "1:\n"
    "ld $16, 0($29)\n"
    "sltiu $2, $2, 1\n"
    "ld $31, 16($29)\n"
    "jr $31\n"
    "addiu $29, $29, 32\n"
    ".set reorder\n"
);
