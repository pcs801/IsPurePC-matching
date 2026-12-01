/* FUNCTION: SLPM 0x001C0310  (top-level asm) */
extern char D_00231230[];
extern char D_00231248[];
extern void FUN_001c1c10(int a0);
void FUN_001c0310(void);

__asm__(
    ".text\n"
    ".globl FUN_001c0310\n"
    "FUN_001c0310:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lui   $2, %hi(D_00231230)\n"
    "sd    $31, 0($29)\n"
    "addiu $2, $2, %lo(D_00231230)\n"
    "daddu $4, $0, $0\n"
    "jal   FUN_001c1c10\n"
    "lw    $3, 0($2)\n"
    "ld    $31, 0($29)\n"
    "lui   $2, %hi(D_00231248)\n"
    "addiu $2, $2, %lo(D_00231248)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
