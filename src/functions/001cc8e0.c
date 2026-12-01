// FUNCTION: SLPM 0x001CC8E0  size 176  core 176 (three functions)
extern char D_00241EC0[];
extern void FUN_001cfd00(void);
extern void FUN_001cc638(void);
extern void FUN_001cfd28(void);
extern void FUN_001cc658(void);
extern void FUN_001fbb84(void *a0, int a1, int a2);
extern void FUN_001cc8c0(int a0);

void FUN_001cc8e0(void)
{
    FUN_001cfd00();
    FUN_001cc638();
    FUN_001fbb84(D_00241EC0, 0, 4160);
    FUN_001cc8c0(0);
}

void FUN_001cc920(void)
{
    FUN_001cfd28();
    FUN_001cc658();
    FUN_001fbb84(D_00241EC0, 0, 4160);
}

void FUN_001cc958(char *p, int *o1, int *o2, int *o3)
{
    *o1 = *(int *)(p + 140);
    *o2 = *(int *)(p + 64) - *(int *)(p + 140);
    *o3 = *(int *)(p + 24) - *(int *)(p + 136);
}
void FUN_001cc988(char *p, int *o1, int a2)
{
    *(int *)(p + 140) = *(int *)(p + 140) + a2;
    *(int *)(p + 136) = *(int *)(p + 136) + a2;
}
