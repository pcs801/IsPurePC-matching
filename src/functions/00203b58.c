extern void *FUN_00203708(char *a0, int a1);

void *FUN_00203b58(char *a0, int a1)
{
    int *p = (int *)FUN_00203708(a0, 1);
    p[5] = a1;
    p[4] = 1;
    return p;
}
