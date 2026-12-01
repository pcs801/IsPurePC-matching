// FUNCTION: SLPM 0x001AB358  size 56  core 56
extern void FUN_001ab1c0(void);
extern void FUN_001ab258(void);

void FUN_001ab358(int a0, int a1, int a2, int a3, int a4, int a5)
{
    if (a5 & 2) {
        do {
            FUN_001ab1c0();
        } while (0);
    } else {
        do {
            FUN_001ab258();
        } while (0);
    }
}
