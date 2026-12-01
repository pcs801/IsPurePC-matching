/* FUNCTION: SLPM 0x001F60E8  size 48 */
extern char D_86B998[];
extern void FUN_001f63c8(int a0, int a1, int a2, int a3, char *a4);

void FUN_001f60e8(int a0);

__asm__(
    ".text\n"
    ".globl FUN_001f60e8\n"
    "FUN_001f60e8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "lui   $8, %hi(D_86B998)\n"
    "sd    $31, 0($29)\n"
    "addiu $8, $8, %lo(D_86B998)\n"
    "move  $5, $0\n"
    "move  $6, $0\n"
    "jal   FUN_001f63c8\n"
    "addiu $7, $0, 4\n"
    "ld    $31, 0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
