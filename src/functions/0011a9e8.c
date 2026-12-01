/* FUNCTION: SLPM 0x0011A9E8  (top-level asm) */
extern void FUN_00122d18(int a0);
extern void FUN_00117dc0(int a0);
int FUN_0011a9e8(int a0);

__asm__(
    ".text\n"
    ".globl FUN_0011a9e8\n"
    "FUN_0011a9e8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "sd    $16, 0($29)\n"
    "sd    $31, 0x8($29)\n"
    "jal   FUN_00122d18\n"
    "daddu $16, $4, $0\n"
    "lw    $3, -0x6D44($28)\n"
    "daddu $4, $16, $0\n"
    "sb    $0, 0x4FC($3)\n"
    "sw    $0, 0x4D8($3)\n"
    "lw    $5, 0x44($16)\n"
    "lw    $2, 0x8($5)\n"
    "addiu $2, $2, 0x4\n"
    "jal   FUN_00117dc0\n"
    "sw    $2, 0x8($5)\n"
    "daddu $2, $0, $0\n"
    "ld    $16, 0($29)\n"
    "ld    $31, 0x8($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
