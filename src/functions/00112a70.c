/* FUNCTION: SLPM 0x00112A70  (top-level asm) */
void FUN_00112a70(int *p, int a1, int *a2, int n);

__asm__(
    ".text\n"
    ".globl FUN_00112a70\n"
    "FUN_00112a70:\n"
    ".set noreorder\n"
    "sw    $0, 0xC($4)\n"
    "sw    $5, 0($4)\n"
    "sw    $0, 0x8($4)\n"
    "sw    $6, 0x4($4)\n"
    "blez  $7, .L12a70_end\n"
    "sw    $7, 0x10($4)\n"
    "lui   $2, 0x4\n"
    "ori   $2, $2, 0xCE40\n"
    ".L12a70_loop:\n"
    "addiu $7, $7, -0x1\n"
    "sw    $0, 0($6)\n"
    "nop\n"
    "nop\n"
    "nop\n"
    "bnez  $7, .L12a70_loop\n"
    "addu  $6, $6, $2\n"
    ".L12a70_end:\n"
    "jr    $31\n"
    "nop\n"
    ".set reorder\n"
);
