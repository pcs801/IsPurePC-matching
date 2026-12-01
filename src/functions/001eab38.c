// FUNCTION: SLPM 0x001EAB38  size 40  core 40
extern void FUN_001f3dc8(int a0);

int FUN_001eab38(char *a0)
{
    int v;

    v = *(int *)(a0 + 0x40);
    FUN_001f3dc8(v + 0x68);
    return 1;
}
