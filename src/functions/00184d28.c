// FUNCTION: SLPM 0x00184D28  size 72  core 72
// 顶层 asm：帧 -0x30 与时序全自控。a3=0 必须是 daddu $7,$0,$0（addiu 会差 1 词）。
void FUN_00184d28(void);

__asm__(
    ".text\n"
    ".globl FUN_00184d28\n"
    "FUN_00184d28:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x30\n"
    "sd    $16, 0x20($29)\n"
    "sd    $31, 0x28($29)\n"
    "jal   FUN_0017f298\n"
    "lw    $16, 0x44($4)\n"
    "addiu $6, $0, 1\n"
    "daddu $7, $0, $0\n"
    "bnez  $2, 1f\n"
    "move  $4, $16\n"
    "lw    $2, 0xC($16)\n"
    "addiu $5, $0, 0x80\n"
    "jal   FUN_001843b0\n"
    "subu  $5, $5, $2\n"
    "1:\n"
    "move  $2, $0\n"
    "ld    $16, 0x20($29)\n"
    "ld    $31, 0x28($29)\n"
    "jr    $31\n"
    "addiu $29, $29, 0x30\n"
    ".set reorder\n"
);
