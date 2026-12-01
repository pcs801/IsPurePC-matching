/* FUNCTION: SLPM 0x0018E920  (top-level asm) */
extern void FUN_001e49e0(void);
extern void FUN_001e4d90(int a0, int a1, int a2);
extern void FUN_001e4768(int a0, int a1, int a2);
void FUN_0018e920(int a0, int a1, int a2);

__asm__(
    ".text\n"
    ".globl FUN_0018e920\n"
    "FUN_0018e920:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sd    $16, 0($29)\n"
    "daddu $16, $5, $0\n"
    "sd    $17, 0x8($29)\n"
    "daddu $17, $4, $0\n"
    "sd    $18, 0x10($29)\n"
    "sd    $31, 0x18($29)\n"
    "jal   FUN_001e49e0\n"
    "daddu $18, $6, $0\n"
    "daddu $4, $17, $0\n"
    "daddu $5, $17, $0\n"
    "jal   FUN_001e4d90\n"
    "daddu $6, $16, $0\n"
    "daddu $4, $17, $0\n"
    "daddu $6, $18, $0\n"
    "ld    $18, 0x10($29)\n"
    "ld    $16, 0($29)\n"
    "daddu $5, $4, $0\n"
    "ld    $17, 0x8($29)\n"
    "ld    $31, 0x18($29)\n"
    "j     FUN_001e4768\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
