// FUNCTION: SLPM 0x001B4B28  size 80  core 80
// FUN_001b4a60(p) 之后轮询：只要 (p[1] != 1 || p[0x28] != 0) 就 FUN_001af828()。
extern void FUN_001b4a60(char *p);
extern void FUN_001af828(void);

void FUN_001b4b28(char *p)
{
    FUN_001b4a60(p);
    while (*(signed char *)(p + 1) != 1 || *(int *)(p + 0x28) != 0)
        FUN_001af828();
}
