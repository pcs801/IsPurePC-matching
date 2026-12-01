extern long long FUN_001fe5e8(int a0, int *a1, int a2);
extern void FUN_001b2318(char *a0, int a1);
extern char D_00267CA0[];
extern char D_00267CB8[];
extern char D_00267CC8[];

int FUN_001c1760(int a0, int *a1, int *a2)
{
    int buf[4];

    buf[0] = a0;
    *a1 = (int)FUN_001fe5e8(a0, buf, 0x10);
    if (*(signed char *)buf[0] != 0)
        buf[0] = buf[0] + 1;
    if (a2 != 0)
        *a2 = (int)FUN_001fe5e8(buf[0], buf, 0x10);
    FUN_001b2318(D_00267CA0, a0);
    FUN_001b2318(D_00267CB8, *a1);
    FUN_001b2318(D_00267CC8, *a2);
    return 1;
}
