extern int FUN_001157f8(int a0, int a1);
extern void FUN_00117dc0(char *p);

int FUN_00119820(char *p, short v)
{
    FUN_001157f8(*(unsigned short *)((char *)*(int **)(p + 0x44) + 8 + 2), v);
    *(int *)((char *)*(int **)(p + 0x44) + 8) = *(int *)((char *)*(int **)(p + 0x44) + 8) + 4;
    FUN_00117dc0(p);
    return 0;
}
