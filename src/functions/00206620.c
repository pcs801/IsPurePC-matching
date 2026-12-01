// FUNCTION: SLPM 0x00206620  size 32  core 32
// 调用 FUN_00205740 后执行 sync（内联汇编表达 ROM 的 sync 指令）。
extern void FUN_00205740(void);

void FUN_00206620(void)
{
    FUN_00205740();
    __asm__ volatile("sync");
}
