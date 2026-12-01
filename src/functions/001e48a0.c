// FUNCTION: SLPM 0x001E48A0  size 80  core 80
// 顶层 asm：lqc2 + vftoi4.xyzw + sqc2（VU 指令可写，字母寄存器名可用）。
void FUN_001e48a0(void);

__asm__(
    ".text\n"
    ".globl FUN_001e48a0\n"
    "FUN_001e48a0:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x30\n"
    "sd    $17, 0x10($29)\n"
    "sd    $16, 0x0($29)\n"
    "move  $17, $4\n"
    "sd    $31, 0x20($29)\n"
    "jal   FUN_0020f130\n"
    "move  $16, $5\n"
    "lqc2  $vf4, 0x0($16)\n"
    "vftoi4.xyzw $vf5, $vf4\n"
    "sqc2  $vf5, 0x0($17)\n"
    "beqz  $2, 1f\n"
    "ld    $31, 0x20($29)\n"
    "ld    $17, 0x10($29)\n"
    "ld    $16, 0x0($29)\n"
    "j     FUN_0020f180\n"
    "addiu $29, $29, 0x30\n"
    "1:\n"
    "ld    $17, 0x10($29)\n"
    "ld    $16, 0x0($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x30\n"
    ".set reorder\n"
);
