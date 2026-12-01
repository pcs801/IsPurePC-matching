// FUNCTION: SLPM 0x001D1160  size 32  core 32  (two functions in one symbol)
int FUN_001d1160(int self)
{
    if (*(signed char *)(self + 0x1A5) == 0)
        return 0;
    return *(int *)(self + 0x1E8);
}

int func_001D1178(void)
{
    return 0x10;
}
