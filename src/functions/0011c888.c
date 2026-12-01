extern int FUN_00115730(int a0);
extern void FUN_0012b628(int a0, int a1, int a2);
extern void FUN_00117dc0(char *p);

int FUN_0011c888(char *p)
{
    char *q = *(char **)((char *)*(int **)(p + 0x44) + 8);
    char *q2 = *(char **)((char *)*(int **)(p + 0x44) + 8);
    int a, c;

    a = FUN_00115730(*(short *)(q + 2));
    c = FUN_00115730(*(short *)(q2 + 4));
    FUN_0012b628(*(unsigned char *)(q + 1), a, c);
    *(int *)((char *)*(int **)(p + 0x44) + 8) = *(int *)((char *)*(int **)(p + 0x44) + 8) + 8;
    FUN_00117dc0(p);
    return 0;
}
