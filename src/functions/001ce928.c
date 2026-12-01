void FUN_001ce928(void)
{
    int *p;
    int *q;

    p = (int *)0x00242F10;
    q = (int *)0x00242F08;
    (*p)++;
    if (*p == 1)
        *q = 0;
}
