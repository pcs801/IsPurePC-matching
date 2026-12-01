// FUNCTION: SLPM 0x00114720  size 80  core 80
// 顶层 asm：WaitSema(FUN_002059e0) 后更新两个计数器，再尾调 SignalSema(FUN_002059c0)。
// ★ 命名符号（WaitSema/SignalSema）会让 resolver 报 unresolved reloc rc4，必须用 FUN_<addr>。
void FUN_00114720(void);

__asm__(
    ".text\n"
    ".globl FUN_00114720\n"
    "FUN_00114720:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sd    $16, 0x0($29)\n"
    "move  $16, $4\n"
    "sd    $17, 0x8($29)\n"
    "move  $17, $5\n"
    "sd    $31, 0x10($29)\n"
    "jal   FUN_002059e0\n"
    "lw    $4, 0x40($16)\n"
    "lw    $3, 0x14($16)\n"
    "ld    $2, 0x48($16)\n"
    "addu  $3, $3, $17\n"
    "lw    $4, 0x40($16)\n"
    "daddu $2, $17, $2\n"
    "ld    $17, 0x8($29)\n"
    "sw    $3, 0x14($16)\n"
    "sd    $2, 0x48($16)\n"
    "ld    $31, 0x10($29)\n"
    "ld    $16, 0x0($29)\n"
    "j     FUN_002059c0\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
