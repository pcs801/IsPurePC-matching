// FUNCTION: SLPM 0x001BA1D8  size 128  core 128
extern void FUN_001b9e58(char *a0);
extern char *FUN_001b9a58(char *a0);
extern int FUN_001b2758(char *a0);
extern int FUN_001b8810(void);
extern int FUN_001b7090(char *a0);

void FUN_001ba1d8(char *a0)
{
    char *s0;

    FUN_001b9e58(a0);
    s0 = FUN_001b9a58(a0);
    if (s0 != 0) {
        do {
            if (FUN_001b2758(s0) == 2)
                return;
            FUN_001b8810();
        } while (FUN_001b7090(a0) != 5);
    }
}
