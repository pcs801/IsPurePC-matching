// FUNCTION: SLPM 0x001AEED8  size 96  core 96
// 轮询等待：FUN_001adbf8(p) 返回 1，或 FUN_001b4808(p[1]) 返回 0 时退出；否则 FUN_001af828() 后重试。
extern int FUN_001adbf8(char *p);
extern int FUN_001b4808(int a0);
extern void FUN_001af828(void);

void FUN_001aeed8(char *p)
{
    for (;;) {
        if (FUN_001adbf8(p) == 1)
            break;
        if (FUN_001b4808(*(int *)(p + 4)) == 0)
            break;
        FUN_001af828();
    }
}
