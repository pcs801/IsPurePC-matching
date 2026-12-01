/* FUNCTION: SLPM 0x00184CE8  size 64 */
extern void FUN_0017f298(int a0);
extern void FUN_001843b0(int a0, int a1, int a2, int a3);

void FUN_00184ce8(int a0);

__asm__(
    ".text\n"
    ".globl FUN_00184ce8\n"
    "FUN_00184ce8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x30\n"
    "sd    $16, 0x20($29)\n"
    "sd    $31, 0x28($29)\n"
    "jal   FUN_0017f298\n"
    "lw    $16, 0x44($4)\n"
    "move  $6, $0\n"
    "move  $7, $0\n"
    "bnez  $2, .L00184CE8_end\n"
    "move  $4, $16\n"
    "jal   FUN_001843b0\n"
    "lw    $5, 0xC($4)\n"
    ".L00184CE8_end:\n"
    "move  $2, $0\n"
    "ld    $16, 0x20($29)\n"
    "ld    $31, 0x28($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x30\n"
    ".set reorder\n"
);
