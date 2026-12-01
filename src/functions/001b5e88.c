extern int FUN_001c1bf0(int a0, int a1, int a2, int a3);
extern int FUN_001c1c10(int a0);
extern int FUN_001c1bc8(void);
extern int FUN_001c0d68(void);
extern int FUN_001c0d88(void);
extern int FUN_001c1ce8(void);
extern char D_00265D30[];
extern int FUN_1fc2a8(char *a0, char *a1, int a2, int a3);
extern int FUN_1b9df8(int a0, char *a1);

void FUN_001b5e88(int a0)
{
    if (a0 != 0) {
        FUN_001c1bf0(*(int *)(a0 + 8), *(int *)(a0 + 0xC), *(int *)(a0 + 0x10), *(int *)(a0 + 4));
        FUN_001c1c10(*(int *)a0);
    } else {
        FUN_001c1bf0(0, 0, 0, 0);
        FUN_001c1c10(0);
    }
}

void FUN_001b5ef0(void)
{
    FUN_001c1bc8();
}

void FUN_001b5f08(void)
{
    FUN_001c0d68();
}

void FUN_001b5f20(void)
{
    FUN_001c0d88();
}

void FUN_001b5f38(void)
{
    FUN_001c1ce8();
}

void FUN_001b5f50(int a0, int a1, int a2)
{
    char buf[0x20];

    FUN_1fc2a8(buf, D_00265D30, a1, (unsigned)(a2 + 2047) >> 11);
    FUN_1b9df8(a0, buf);
}
