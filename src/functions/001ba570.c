extern int FUN_001b3de0(int a0);
extern void FUN_001b7a88(char *a0, int a1, int a2);

void FUN_001ba570(char *p)
{
    if (FUN_001b3de0(*(int *)(p + 4)) == 1) {
        FUN_001b7a88(p, 0, *(short *)(p + 66));
        return;
    }
    FUN_001b7a88(p, 0, *(short *)(p + 66));
    FUN_001b7a88(p, 1, *(short *)(p + 68));
}
