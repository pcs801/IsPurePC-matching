/* FUNCTION: SLPM 0x001B0730  (top-level asm) */
extern char D_002270A8[];
extern char D_002270B0[];
extern void FUN_001b0718(void);
extern void FUN_002057e0(void);
void FUN_001b0730(void);

__asm__(
    ".text\n"
    ".globl FUN_001b0730\n"
    "FUN_001b0730:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lui   $2, %hi(D_002270A8)\n"
    "sd    $16, 0($29)\n"
    "addiu $2, $2, %lo(D_002270A8)\n"
    "sd    $31, 0x8($29)\n"
    "ld    $3, 0($2)\n"
    "bnel  $3, $0, .Lb0730_end\n"
    "lui   $2, %hi(D_002270B0)\n"
    "daddu $16, $2, $0\n"
    "nop\n"
    ".Lb0730_loop:\n"
    "jal   FUN_001b0718\n"
    "nop\n"
    "ld    $2, 0($16)\n"
    "beqz  $2, .Lb0730_loop\n"
    "lui   $2, %hi(D_002270B0)\n"
    ".Lb0730_end:\n"
    "ld    $16, 0($29)\n"
    "ld    $31, 0x8($29)\n"
    "addiu $3, $0, 0x1\n"
    "addiu $2, $2, %lo(D_002270B0)\n"
    "sd    $3, 0($2)\n"
    "j     FUN_002057e0\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
