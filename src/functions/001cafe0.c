// FUNCTION: SLPM 0x001CAFE0  size 120  core 120  (null-guard + init + global callback via D_865C30)
extern char D_865C30[];
extern char D_00241AF0[];
extern int FUN_001fcfa0(char *a0, char *a1, int a2);
void FUN_001cafe0(char *a0)
{
    if (a0 == 0) {
        (*(int (**)(int, int))D_865C30)(*(int *)(D_865C30 + 4), 0);
        return;
    }
    FUN_001fcfa0(D_00241AF0, a0, 0x7F);
    if (*(int *)D_865C30 != 0)
        (*(int (**)(int, int))D_865C30)(*(int *)(D_865C30 + 4), (int)D_00241AF0);
}
