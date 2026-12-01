// FUNCTION: SLPM 0x00208C78  size 56  core 56
// 顶层 asm：参数重排（a1..t1 平移）后尾调 FUN_00208b00（a1=1）。
void FUN_00208c78(void);

__asm__(
    ".text\n"
    ".globl FUN_00208c78\n"
    "FUN_00208c78:\n"
    ".set noreorder\n"
    "daddu $2, $6, $0\n"
    "daddu $3, $7, $0\n"
    "daddu $11, $8, $0\n"
    "addiu $29, $29, -0x10\n"
    "daddu $10, $9, $0\n"
    "daddu $6, $5, $0\n"
    "sd    $31, 0x0($29)\n"
    "daddu $7, $2, $0\n"
    "daddu $8, $3, $0\n"
    "daddu $9, $11, $0\n"
    "jal   FUN_00208b00\n"
    "addiu $5, $0, 1\n"
    "ld    $31, 0x0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x10\n"
    ".set reorder\n"
);
