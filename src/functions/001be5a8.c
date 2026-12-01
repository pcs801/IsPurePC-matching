/* FUNCTION: SLPM 0x001BE5A8  (top-level asm) */
extern char D_00230568[];
extern char D_002305C8[];
extern void FUN_001cae38(void);
extern void FUN_001be578(void);
extern void FUN_001caeb0(void);
int FUN_001be5a8(void);

__asm__(
    ".text\n"
    ".globl FUN_001be5a8\n"
    "FUN_001be5a8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sd    $16, 0($29)\n"
    "sd    $17, 0x8($29)\n"
    "sd    $31, 0x10($29)\n"
    "jal   FUN_001cae38\n"
    "daddu $17, $0, $0\n"
    "lui   $2, %hi(D_00230568)\n"
    "addiu $16, $2, %lo(D_00230568)\n"
    "lb    $2, 0($16)\n"
    "bnez  $2, .L1be5a8_end\n"
    "nop\n"
    "jal   FUN_001be578\n"
    "nop\n"
    "addiu $4, $0, 0x1\n"
    "sb    $4, 0($16)\n"
    "lui   $3, %hi(D_002305C8)\n"
    "addiu $3, $3, %lo(D_002305C8)\n"
    "addiu $5, $0, -0x1\n"
    "lw    $2, 0($3)\n"
    "daddu $17, $16, $0\n"
    "sb    $5, 0x3($16)\n"
    "addiu $2, $2, 0x1\n"
    "sb    $0, 0x2($16)\n"
    "sw    $2, 0($3)\n"
    "sw    $0, 0x4($16)\n"
    ".L1be5a8_end:\n"
    "jal   FUN_001caeb0\n"
    "nop\n"
    "daddu $2, $17, $0\n"
    "ld    $16, 0($29)\n"
    "ld    $17, 0x8($29)\n"
    "ld    $31, 0x10($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
