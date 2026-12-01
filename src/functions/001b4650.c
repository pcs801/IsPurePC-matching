// FUNCTION: SLPM 0x001B4650  size 112  core 112
extern void FUN_001b5c70(void);
extern void FUN_001b46c0(char *a0, int a1, int a2, int a3, int a4);
extern void FUN_001b5c88(void);

void FUN_001b4650(char *a0, int a1, int a2, int a3, int a4)
{
    FUN_001b5c70();
    FUN_001b46c0(a0, a1, a2, a3, a4);
    FUN_001b5c88();
}
