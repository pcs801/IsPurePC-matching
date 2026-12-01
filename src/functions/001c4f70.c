// FUNCTION: SLPM 0x001C4F70  size 112  core 112
extern int FUN_001c4ed8(void *a0);

void FUN_001c4f70(char *a0)
{
    int v;
    int n;

    *(int *)(a0 + 4) = 0x800;
    v = FUN_001c4ed8(a0 + 0x1C);
    *(int *)(a0 + 8) = v;
    n = *(int *)(a0 + 4);
    *(int *)(a0 + 0x10) = 0;
    *(int *)(a0 + 0x18) = 0;
    *(int *)(a0 + 0x14) = 0;
    *(char *)a0 = 1;
    *(char *)(a0 + 1) = 0;
    *(int *)(a0 + 0xC) = (v + n - 1) / n;
}
