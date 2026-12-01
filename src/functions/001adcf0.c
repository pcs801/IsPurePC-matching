extern void FUN_001ac660(int a0, int a1, char *a2, char *a3, int a4);
extern int FUN_001ad828(void);
extern int FUN_001adc30(int a0, char *a1, char *a2, char *a3, char *a4);
extern void FUN_001ae158(int a0);

int FUN_001adcf0(char *a0, char *a1, char *a2, char *a3)
{
    int s2;

    FUN_001ac660(1, 0, a0, a1, -1);
    s2 = FUN_001ad828();
    if (s2 != 0) {
        if (FUN_001adc30(s2, a0, a1, a2, a3) < 0) {
            FUN_001ae158(s2);
            s2 = 0;
        }
    }
    FUN_001ac660(1, 1, a0, a1, -1);
    return s2;
}
