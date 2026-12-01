// FUNCTION: SLPM 0x001FE768  size 120  core 116  (lazy global + one guarded call + framed tail call)
extern int D_002561B8;
extern void FUN_00202820(int a0, int a1);
extern void FUN_001fe7e0(int a0, int a1, int a2, int a3);
void FUN_001fe768(int a0, int a1, int a2)
{
    int v;
    int p1;
    int p2;
    v = *(int *)(a0 + 0x54);
    if (v == 0) {
        v = D_002561B8;
        *(int *)(a0 + 0x54) = v;
    }
    if (*(int *)(v + 0x38) != 0) {
        FUN_00202820(v, a0);
        v = *(int *)(a0 + 0x54);
    }
    p1 = a1;
    p2 = a2;
    FUN_001fe7e0(v, a0, p1, p2);
}
