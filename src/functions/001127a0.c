/* FUNCTION: SLPM 0x001127A0  (top-level asm) */
extern char D_1B7E4F0[];
extern void FUN_00114770(char *a0, void *a1, int a2, int a3, int t0);
void FUN_001127a0(char *a0, int a1, int a2, int a3, int t0);

__asm__(
    ".text\n"
    ".globl FUN_001127a0\n"
    "FUN_001127a0:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x30\n"
    "sd    $31, 0x20($29)\n"
    "sd    $5, 0($29)\n"
    "daddu $5, $29, $0\n"
    "lw    $2, 0x48($4)\n"
    "lui   $4, %hi(D_1B7E4F0)\n"
    "addiu $4, $4, %lo(D_1B7E4F0)\n"
    "sd    $6, 0x8($29)\n"
    "subu  $7, $7, $2\n"
    "sw    $8, 0x14($29)\n"
    "jal   FUN_00114770\n"
    "sw    $7, 0x10($29)\n"
    "ld    $31, 0x20($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x30\n"
    ".set reorder\n"
);
