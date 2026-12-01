// FUNCTION: SLPM 0x001B0570  size 112  core 112
extern char D_00227030[];
extern char D_00227088[];
extern char D_00230F20[];
extern void FUN_001b0d48(int a0);
extern int FUN_00205890(void);
extern void FUN_00205830(int a0, int a1);

void FUN_001b0570(void)
{
    int *cnt;
    int *slot;

    cnt = (int *)D_00227030;
    if (--*cnt != 0)
        return;
    slot = (int *)D_00227088;
    FUN_001b0d48(*slot);
    FUN_00205830(FUN_00205890(), *(int *)D_00230F20);
}
