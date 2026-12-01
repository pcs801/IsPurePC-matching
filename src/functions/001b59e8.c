// FUNCTION: SLPM 0x001B59E8  size 128  core 128
extern void FUN_001b5c28(char *a0);
extern void FUN_001b5c40(void);

void FUN_001b59e8(char *a0, char *a1)
{
    int s1;
    int v;

    *(char **)(a0 + 4) = a1;
    FUN_001b5c28(a0);
    s1 = (*(int (**)(char *, int))(*(int *)a1 + 0x24))(a1, 0);
    s1 += (*(int (**)(char *, int))(*(int *)a1 + 0x24))(a1, 1);
    *(int *)(a0 + 0x44) = s1;
    FUN_001b5c40();
    v = *(int *)(a0 + 0x44);
    *(int *)(a0 + 0x20) = v;
    *(int *)(a0 + 0x1C) = v;
}
