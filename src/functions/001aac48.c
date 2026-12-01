/* FUNCTION: SLPM 0x001AAC48  frame-wall (top-level asm) */
extern void FUN_001a9ed0(int a0, int a1, int a2, int a3, int t0);
int FUN_001aac48(int a0, int a1);

__asm__(
    ".text\n"
    ".globl FUN_001aac48\n"
    "FUN_001aac48:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "daddu $7, $0, $0\n"
    "sd    $16, 0($29)\n"
    "addiu $8, $0, 0x4\n"
    "daddu $16, $5, $0\n"
    "sd    $31, 0x10($29)\n"
    "addiu $5, $0, 0x10\n"
    "jal   FUN_001a9ed0\n"
    "daddu $6, $16, $0\n"
    "bgezl $2, .L_0x10\n"
    "lw    $2, 0($16)\n"
    "addiu $2, $0, -0x21E\n"
    ".L_0x10:\n"
    "ld    $31, 0x10($29)\n"
    "ld    $16, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
