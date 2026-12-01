extern int FUN_001f63c8(int a0, int a1, int a2, int a3, int a4);

void FUN_001f6080(int a0, int a1)
{
    int *p;

    p = (int *)0x00255E74;
    *p = 1;
    FUN_001f63c8(a0, 0, 0, 1, a1);
}
