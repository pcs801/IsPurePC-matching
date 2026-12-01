extern void FUN_0019b058(int);

void FUN_0019b5b0(char *p)
{
    FUN_0019b058(*(int *)(p + 8));
    *(int *)(p + 8) = 0;
    *(int *)p = 0;
    ((int *)p)[1] = 0;
}
