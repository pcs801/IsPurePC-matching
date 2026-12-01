// FUNCTION: SLPM 0x00157500  size 136  core 136
extern char *D_00270BD4;
extern unsigned char D_00B20000[];
extern void FUN_00156298(int a0, int a1);
extern void FUN_00105760(int a0, int a1);
extern void FUN_00155bd8();
extern void FUN_001a8208(void *a0, int a1, int a2);
extern void FUN_001a8228(void *a0, int a1, int a2);

void FUN_00157500(int a0)
{
    char *p;
    int v;

    p = D_00270BD4;
    *(int *)(p + 0x24) = a0;
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 4) = 0;
    *(int *)(p + 0x20) = 0;
    v = *(unsigned char *)(D_00B20000 + a0 + 0x5560) - 1;
    *(int *)(p + 0x1C) = v;
    FUN_00156298(a0, 0);
    FUN_00105760(a0, 1);
    FUN_00155bd8();
    FUN_001a8208(D_00270BD4 + 8, 0x280, 8);
    FUN_001a8228(D_00270BD4 + 8, 0, 0);
}
