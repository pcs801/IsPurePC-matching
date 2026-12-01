/* FUNCTION: SLPM 0x00189C30  (top-level asm) */
extern char D_00270730[];
extern char D_00261AA0[];
extern void *FUN_001fd160(int a0, char *a1);
extern int FUN_0020bf30(void *a0, int a1);
extern void FUN_001862e0(char *a0, int a1, char *a2);
int FUN_00189c30(int a0);

__asm__(
    ".text\n"
    ".globl FUN_00189c30\n"
    "FUN_00189c30:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sd    $16, 0($29)\n"
    "lui   $16, %hi(D_00270730)\n"
    "sd    $31, 0x10($29)\n"
    "addiu $16, $16, %lo(D_00270730)\n"
    "sd    $17, 0x8($29)\n"
    "daddu $5, $16, $0\n"
    "lw    $17, 0x44($4)\n"
    "jal   FUN_001fd160\n"
    "lw    $4, 0x18($17)\n"
    "daddu $5, $16, $0\n"
    "sb    $0, 0($2)\n"
    "addiu $2, $2, 0x2\n"
    "daddu $16, $2, $0\n"
    "jal   FUN_001fd160\n"
    "daddu $4, $16, $0\n"
    "daddu $4, $16, $0\n"
    "sb    $0, 0($2)\n"
    "addiu $2, $2, 0x2\n"
    "sw    $2, 0x18($17)\n"
    "jal   FUN_0020bf30\n"
    "ori   $5, $0, 0xFFFF\n"
    "lui   $4, %hi(D_00261AA0)\n"
    "daddu $6, $16, $0\n"
    "addiu $4, $4, %lo(D_00261AA0)\n"
    "jal   FUN_001862e0\n"
    "daddu $5, $2, $0\n"
    "addiu $2, $0, 0x1\n"
    "ld    $16, 0($29)\n"
    "ld    $17, 0x8($29)\n"
    "ld    $31, 0x10($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
