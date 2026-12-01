extern int FUN_001cd1a8(int a0);
extern int FUN_001cd1b8(int a0, int a1);

int FUN_001b3f88(char *p, int v)
{
    if (FUN_001cd1a8(*(int *)(p + 4)) <= 0)
        return -128;
    if ((unsigned int)(p[1] - 2) >= 2)
        return -128;
    return FUN_001cd1b8(*(int *)(p + 4), v);
}
