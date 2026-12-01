// FUNCTION: SLPM 0x00177B58  size 112  core 112
extern void FUN_001a8208(void *a0, int a1, int a2);
extern void FUN_00177c28(char *a0);

void FUN_00177b58(char *p)
{
    *(int *)p = 0;
    *(int *)(p + 20) = 0;
    FUN_001a8208(p + 24, 0, 8);
    FUN_001a8208(p + 44, 0, 8);
    FUN_001a8208(p + 64, 0, 8);
    FUN_001a8208(p + 84, 0, 8);
    FUN_00177c28(p);
}
