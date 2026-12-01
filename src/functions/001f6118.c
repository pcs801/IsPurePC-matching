extern int FUN_001f63c8(int a0, int a1, int a2, int a3, char *a4);

void FUN_001f6118(void)
{
    int *p;
    char *q;

    p = (int *)0x00255E74;
    q = (char *)0x0086B998;
    *p = 0;
    FUN_001f63c8(0, 0, 0, 3, q);
}
