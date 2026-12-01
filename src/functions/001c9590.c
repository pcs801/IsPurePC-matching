// FUNCTION: SLPM 0x001c9590  size 136  core 132
extern char D_00269348[];
extern char D_00269358[];
extern char D_00269378[];
extern char D_00269388[];
extern void FUN_001c92d8(void *a0, void *a1);
extern int FUN_001fbb84(void *a0, int a1, int a2);

void FUN_001c9590 (char *a0)
{
    if (a0 == 0) {
        FUN_001c92d8(D_00269348, D_00269358);
        return;
    }
    if (*(signed char *)(a0 + 4) == 0) {
        FUN_001c92d8(D_00269378, D_00269388);
        return;
    }
    FUN_001fbb84(a0, 0, 0x30);
    *(char *)(a0 + 4) = 0;
}
