// FUNCTION: SLPM 0x001F1798  size 40  core 40
// 顶层 asm：完全照抄 ROM 的 16 条（64B）。★ 尾部 w13/w14/w15 是 `nop; j FUN_001f1700; nop`，
// 不是 nop 填充 —— queue 的 size=40 不可靠，以 ROM 实际字节为准。
void FUN_001f1798(void);

__asm__(
    ".text\n"
    ".globl FUN_001f1798\n"
    "FUN_001f1798:\n"
    ".set noreorder\n"
    "lui   $2, 0x1000\n"
    "lui   $5, 0x8000\n"
    "ori   $2, $2, 0x2010\n"
    "ori   $5, $5, 0x4000\n"
    "lw    $3, 0x0($2)\n"
    "lui   $2, 0x8000\n"
    "and   $3, $3, $5\n"
    "bne   $3, $2, 1f\n"
    "nop\n"
    "j     FUN_001f12a0\n"
    "nop\n"
    "1:\n"
    "jr    $31\n"
    "nop\n"
    "nop\n"
    "j     FUN_001f1700\n"
    "nop\n"
    ".set reorder\n"
);
