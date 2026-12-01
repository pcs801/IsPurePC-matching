// FUNCTION: SLPM 0x001CA420  size 96  core 84
// D_865780 = a0; D_0865784 = a1; FUN_001c01a8(0x21, D_865780, 2, D_865880, 1); return *D_865880;
extern char D_865780[];
extern char D_865880[];
extern void FUN_001c01a8(int, char *, int, char *, int);

int FUN_001ca420(int a0, int a1)
{
    *(int *)D_865780 = a0;
    *(int *)(D_865780 + 4) = a1;
    FUN_001c01a8(0x21, D_865780, 2, D_865880, 1);
    return *(int *)D_865880;
}
