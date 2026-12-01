/* FUNCTION: SLPM 0x00202610  (top-level asm) */
extern void FUN_00204960(void);
extern void FUN_002049c8(void);
extern void FUN_00204a48(void);
extern void FUN_00204ab0(void);
void FUN_00202610(int a0, int a1, int a2, int a3);

__asm__(
    ".text\n"
    ".globl FUN_00202610\n"
    "FUN_00202610:\n"
    ".set noreorder\n"
    "lui   $2, %hi(FUN_00204960)\n"
    "lui   $3, %hi(FUN_002049c8)\n"
    "lui   $8, %hi(FUN_00204a48)\n"
    "lui   $9, %hi(FUN_00204ab0)\n"
    "addiu $2, $2, %lo(FUN_00204960)\n"
    "addiu $3, $3, %lo(FUN_002049c8)\n"
    "addiu $8, $8, %lo(FUN_00204a48)\n"
    "addiu $9, $9, %lo(FUN_00204ab0)\n"
    "sw    $7, 0x54($4)\n"
    "sh    $5, 0xC($4)\n"
    "sh    $6, 0xE($4)\n"
    "sw    $2, 0x20($4)\n"
    "sw    $3, 0x24($4)\n"
    "sw    $8, 0x28($4)\n"
    "sw    $9, 0x2C($4)\n"
    "sw    $0, 0($4)\n"
    "sw    $0, 0x4($4)\n"
    "sw    $0, 0x8($4)\n"
    "sw    $0, 0x10($4)\n"
    "sw    $0, 0x14($4)\n"
    "sw    $0, 0x18($4)\n"
    "jr    $31\n"
    "sw    $4, 0x1C($4)\n"
    ".set reorder\n"
);
