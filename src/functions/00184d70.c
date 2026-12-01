/* FUNCTION: SLPM 0x00184D70  size 64 */
extern void FUN_0017f298(int a0);
extern void FUN_001843b0(int a0, int a1, int a2, int a3);

void FUN_00184d70(int a0);

__asm__(
    ".text\n"
    ".globl FUN_00184d70\n"
    "FUN_00184d70:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x30\n"
    "sd    $16, 0x20($29)\n"
    "sd    $31, 0x28($29)\n"
    "jal   FUN_0017f298\n"
    "lw    $16, 0x44($4)\n"
    "move  $6, $0\n"
    "addiu $7, $0, 1\n"
    "bnez  $2, .L00184D70_end\n"
    "move  $4, $16\n"
    "jal   FUN_001843b0\n"
    "lw    $5, 0xC($4)\n"
    ".L00184D70_end:\n"
    "move  $2, $0\n"
    "ld    $16, 0x20($29)\n"
    "ld    $31, 0x28($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x30\n"
    ".set reorder\n"
);
