// FUNCTION: SLPM 0x001F74A8  size 80  core 80  (8B thunk + two-function unit at 0x001F74B0)
extern int FUN_001f7418(char *a0, int a1);
extern void FUN_001f6fb8(char *a0);
extern int FUN_001f7070(void);
void FUN_001f74a8(int a0)
{
    FUN_001f7418((char *)a0, -0x21C);
}
void FUN_001f74b0(char *a0)
{
    int b;
    FUN_001f6fb8(a0);
    b = FUN_001f7070();
    FUN_001f7418(a0, b + b * 60 - 0x21C);
}
