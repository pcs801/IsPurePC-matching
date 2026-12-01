/* FUNCTION: SLPM 0x00187808  (top-level asm) */
extern void FUN_001e8078(int a0, int a1);
extern void FUN_001e7a48(int a0, int a1, int a2);
int FUN_00187808(void);

__asm__(
    ".text\n"
    ".globl FUN_00187808\n"
    "FUN_00187808:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "sd    $16, 0($29)\n"
    "sd    $31, 0x8($29)\n"
    "lw    $16, -0x6D38($28)\n"
    "lw    $3, 0($16)\n"
    "sll   $2, $3, 4\n"
    "addu  $2, $2, $3\n"
    "sll   $2, $2, 3\n"
    "subu  $2, $2, $3\n"
    "sll   $2, $2, 8\n"
    "addu  $16, $16, $2\n"
    "addiu $3, $16, 0x40\n"
    "lw    $5, 0x20($3)\n"
    "jal   FUN_001e8078\n"
    "lw    $4, 0x1C($3)\n"
    "daddu $4, $0, $0\n"
    "addiu $6, $16, 0x74\n"
    "jal   FUN_001e7a48\n"
    "addiu $5, $16, 0x70\n"
    "addiu $2, $0, 0x1\n"
    "ld    $16, 0($29)\n"
    "ld    $31, 0x8($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
