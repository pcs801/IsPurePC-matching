// FUNCTION: SLPM 0x00114950  size 248  core 244  (3 functions in one symbol)
extern int FUN_0020f130(void);
extern int FUN_0020f180(void);
void FUN_00114950(int a0)
{
    int *src;
    int *dst;
    FUN_0020f130();
    src = (int *)0x1000F520;
    dst = (int *)0x1000F590;
    *dst = *src | 0x10000;
    *(int *)0x1000B000 = a0;
    *dst = *src & 0xFFFEFFFF;
    FUN_0020f180();
}
void FUN_001149b8(int a0)
{
    int *src;
    int *dst;
    FUN_0020f130();
    src = (int *)0x1000F520;
    dst = (int *)0x1000F590;
    *dst = *src | 0x10000;
    *(int *)0x1000B400 = a0;
    *dst = *src & 0xFFFEFFFF;
    FUN_0020f180();
}
void FUN_00114a20(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    *(unsigned long long *)a0 = ((unsigned long long)a1 << 32) | ((unsigned long long)a2 << 28) | (unsigned long long)a3;
}
