// FUNCTION: SLPM 0x00157588  size 408  core 408  (three functions in one symbol)
extern char *D_00270BD4;
extern unsigned char D_00B20000[];
extern char D_002174C8[];
extern void FUN_00156298(int a0, int a1);
extern void FUN_00105760(int a0, int a1);
extern void FUN_00155bd8();
extern void FUN_001a8208(void *a0, int a1, int a2);
extern void FUN_001a8228(void *a0, int a1, int a2);
extern void FUN_0019daf8(void *a0, int a1, int a2, int a3);

void FUN_00157588(int a0)
{
    char *p;

    p = D_00270BD4;
    *(int *)(p + *(int *)(p + 0x20) * 8 + 0x30C) = *(int *)(p + 0x24);
    *(int *)(p + *(int *)(p + 0x20) * 8 + 0x310) = *(int *)(p + 0x28);
    *(int *)(p + 0x24) = a0;
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 0x20) += 1;
    *(int *)(p + 0x1C) = *(unsigned char *)(D_00B20000 + a0 + 0x5560) - 1;
    FUN_00156298(a0, 0);
    FUN_00105760(a0, 1);
    FUN_00155bd8();
    FUN_001a8208(D_00270BD4 + 8, 0x280, 8);
    FUN_001a8228(D_00270BD4 + 8, 0, 0);
}

void FUN_00157640(void)
{
    char *p;
    char *q;
    int s0v;
    int t;

    p = D_00270BD4;
    t = *(int *)(p + 0x20) - 1;
    *(int *)(p + 0x20) = t;
    q = p + t * 8 + 0x300;
    s0v = *(int *)(q + 0xC);
    *(int *)(p + 0x24) = s0v;
    *(int *)(p + 0x28) = *(int *)(q + 0x10);
    *(int *)(p + 0x1C) = *(unsigned char *)(D_00B20000 + s0v + 0x5560) - 1;
    FUN_00156298(s0v, *(int *)(q + 0x10));
    FUN_00105760(s0v, 1);
    FUN_00155bd8();
    FUN_001a8208(D_00270BD4 + 8, -0x280, 8);
    FUN_001a8228(D_00270BD4 + 8, 0, 0);
}

void FUN_001576e8(int a0, int a1)
{
    D_00270BD4 = (char *)a0;
    *(int *)a0 = 0;
    *(int *)(a0 + 0x24) = 0;
    FUN_0019daf8(D_002174C8, a0, a1, 2);
}
