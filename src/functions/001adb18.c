extern char D_00265408[];
extern int FUN_001cf618(char *p);
extern int FUN_001ac660(int a0, int a1, int a2, int a3, int a4);
extern int FUN_001ad828(void);
extern int FUN_001ad968(int a0, int a1, int a2);

int FUN_001adb18(int a0, int a1)
{
    int s0;

    if (a0 == 0) {
        FUN_001cf618(D_00265408);
        return 0;
    }
    FUN_001ac660(1, 0, a0, a1, -1);
    s0 = FUN_001ad828();
    if (s0 != 0)
        FUN_001ad968(s0, a0, a1);
    FUN_001ac660(1, 1, a0, a1, -1);
    return s0;
}
