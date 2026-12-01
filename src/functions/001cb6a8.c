// FUNCTION: SLPM 0x001CB6A8  size 64  core 64
extern char D_865C30[];
extern void FUN_001cae08(void);
extern void FUN_001cae20(void);

void FUN_001cb6a8(char *a0, int a1)
{
    FUN_001cae08();
    *(int *)(D_865C30 + 0) = a0;
    *(int *)(D_865C30 + 4) = a1;
    FUN_001cae20();
}
