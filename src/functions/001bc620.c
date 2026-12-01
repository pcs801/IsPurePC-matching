extern int FUN_001fc9d4(int a0);
extern int FUN_001fcde8(int a0, char *a1, int a2);
extern char D_8631DC[];

int FUN_001bc620(int a0)
{
    int len = FUN_001fc9d4(a0);
    unsigned int i;

    for (i = 0; i < 0x20; i++) {
        if (FUN_001fcde8(a0, D_8631DC + i * 16, len) == 0)
            return *(int *)(D_8631DC + i * 16 - 4);
    }
    return 0;
}
