// FUNCTION: SLPM 0x001828F0  size 36  core 36  (未通过：EE 汇编器拒绝)
// 顶层 asm 尝试照抄 ROM 9 条，但 ee-as 报：
//   "problematic short loop for Emotion Engine in noreorder section"
// —— bnel 在 noreorder 段里被判定为短循环（EE 的 branch-likely + noreorder 组合受限）。
// 另外该符号只到 0x24（36B），bnel 目标 0x1829EC 在函数体外（属后续 is_pure_182914），
// 需连同 is_pure_182914（0x104 字节）一起处理。
void FUN_001828f0(void);

__asm__(
    ".text\n"
    ".globl FUN_001828f0\n"
    "FUN_001828f0:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x40\n"
    "sd    $16, 0x20($29)\n"
    "sd    $17, 0x28($29)\n"
    "sd    $31, 0x30($29)\n"
    "jal   FUN_0017f298\n"
    "lw    $17, 0x44($4)\n"
    "bnel  $2, $0, . + 0x108\n"
    "move  $2, $0\n"
    "jal   FUN_0019f1c0\n"
    ".set reorder\n"
);
