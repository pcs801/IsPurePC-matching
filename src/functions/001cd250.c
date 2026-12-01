// FUNCTION: SLPM 0x001CD250  size 104  core 104
extern int FUN_001fc9d4(char *a0);
extern void FUN_001cc678(char *a0, int a1, void *a2, void *a3, void *t0);

void FUN_001cd250(char *p, char *s)
{
    unsigned short a;
    unsigned short b;
    unsigned short c;
    int n = FUN_001fc9d4(s);

    FUN_001cc678(s, n, &a, &b, &c);
    *(short *)(p + 160) = a;
    *(short *)(p + 162) = b;
    *(short *)(p + 164) = c;
}
