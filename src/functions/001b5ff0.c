extern int D_002304A0;
extern char D_00265D30[];
extern int FUN_1fc2a8(char *a0, char *a1, int a2, int a3);
extern int FUN_1ad9c8(char *a0, int a1);

void FUN_001b5ff0(int a0, int a1, int a2)
{
    char buf[0x20];

    FUN_1fc2a8(buf, D_00265D30, a0, (unsigned)(a1 + 2047) >> 11);
    FUN_1ad9c8(buf, a2);
}

void FUN_001b6040(int a0)
{
    D_002304A0 = a0;
}
