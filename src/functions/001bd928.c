extern char D_00266F68[];
extern char D_00266F90[];
extern int FUN_001bc358(char *p);

int FUN_001bd928(int a0)
{
    if (a0 == 0) {
        FUN_001bc358(D_00266F68);
        return 0;
    }
    if (*(int *)(*(int *)a0 + 0x4C) != 0) {
        ((void (*)(int))(*(int *)(*(int *)a0 + 0x4C)))(*(int *)(a0 + 4));
        return 0;
    }
    FUN_001bc358(D_00266F90);
    return 0;
}
