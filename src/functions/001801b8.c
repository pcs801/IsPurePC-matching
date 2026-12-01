extern int FUN_0017f298(char *p);
extern void FUN_00180058(int *q, int v);

int FUN_001801b8(char *p)
{
    int *q = *(int **)(p + 0x44);

    if (FUN_0017f298(p))
        return 0;
    FUN_00180058(q, q[3]);
    return 0;
}
