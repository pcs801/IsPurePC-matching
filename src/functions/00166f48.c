// FUNCTION: SLPM 0x00166F48  size 144  core 140
extern char *D_00270BF0;
extern void FUN_001fbb84(void *a0, int a1, int a2);
extern void FUN_00165f90(void);
extern void FUN_00166fd8(void);

void FUN_00166f48(int a0, int a1)
{
    D_00270BF0 = (char *)a0;
    FUN_001fbb84((void *)a0, 0, 0xD768);
    *(int *)(D_00270BF0 + 4) = a1;
    *(int *)D_00270BF0 = 0;
    FUN_00165f90();
    FUN_00166fd8();
    FUN_001fbb84(D_00270BF0 + 0xD588, 0, 160);
    FUN_001fbb84(D_00270BF0 + 0xD628, 0, 160);
    FUN_001fbb84(D_00270BF0 + 0xD6C8, 0, 160);
}
