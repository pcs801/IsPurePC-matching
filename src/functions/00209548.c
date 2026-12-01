// FUNCTION: SLPM 0x00209548  size 64  core 64
// ★ w12 是 movn $3,$0,$2（不是 srl $3,$2,0）。
void FUN_00209548(void);

__asm__(
    ".text\n"
    ".globl FUN_00209548\n"
    "FUN_00209548:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x10\n"
    "daddu $5, $7, $0\n"
    "lui   $4, 0x8000\n"
    "sd    $31, 0x0($29)\n"
    "ori   $4, $4, 8\n"
    "addiu $6, $0, 0x40\n"
    "daddu $7, $0, $0\n"
    "daddu $8, $0, $0\n"
    "jal   FUN_00208c78\n"
    "daddu $9, $0, $0\n"
    "addiu $3, $0, 0x800\n"
    "ld    $31, 0x0($29)\n"
    "movn  $3, $0, $2\n"
    "daddu $2, $3, $0\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
