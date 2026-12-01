// FUNCTION: SLPM 0x001C1090  size 64  core 64
// 顶层 asm：符号扩展后两次调用 FUN_001c1058，xor 结果后 movn 返回 -1/0。
void FUN_001c1090(void);

__asm__(
    ".text\n"
    ".globl FUN_001c1090\n"
    "FUN_001c1090:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sll   $4, $4, 24\n"
    "sd    $17, 0x8($29)\n"
    "sll   $17, $5, 24\n"
    "sra   $17, $17, 24\n"
    "sd    $16, 0x0($29)\n"
    "sd    $31, 0x10($29)\n"
    "jal   FUN_001c1058\n"
    "sra   $4, $4, 24\n"
    "daddu $4, $17, $0\n"
    "jal   FUN_001c1058\n"
    "daddu $16, $2, $0\n"
    "addiu $3, $0, -1\n"
    "xor   $16, $16, $2\n"
    "daddu $2, $0, $0\n"
    "movn  $2, $3, $16\n"
    "ld    $16, 0x0($29)\n"
    "ld    $17, 0x8($29)\n"
    "ld    $31, 0x10($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
