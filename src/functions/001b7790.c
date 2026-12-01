// FUNCTION: SLPM 0x001B7790  size 80  core 80  (percent = a/b*100 as int)
extern void FUN_001b7460(int a0, int *a1, int *a2);
int FUN_001b7790(int a0)
{
    int a;
    int b;
    FUN_001b7460(a0, &a, &b);
    return (int)((float)a / (float)b * 100.0f);
}
