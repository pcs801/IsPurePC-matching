extern int D_00227030;
extern int D_00227000;
extern int D_0022E920;
extern int D_0022E924;
extern char D_00227088[];
extern int FUN_00205890(void);
extern int FUN_00205830(int a0, int a1);
extern void FUN_001b0ce0(int a0);

void FUN_001b04e8(void)
{
    int h;

    if (D_00227030 == 0) {
        h = FUN_00205890();
        D_0022E920 = FUN_00205830(h, D_00227000);
        D_0022E924 = h;
        FUN_001b0ce0(*(int *)D_00227088);
    }
    D_00227030 = D_00227030 + 1;
}
