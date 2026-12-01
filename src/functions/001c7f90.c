// FUNCTION: SLPM 0x001C7F90  size 104  core 104
extern char D_002690E0[];
extern char D_00269050[];
extern char D_002690F0[];
extern char D_00269080[];
extern void FUN_001c7b10(void *a0, void *a1);

void FUN_001c7f90(char *p)
{
    if (p == 0) {
        FUN_001c7b10(D_002690E0, D_00269050);
        return;
    }
    if (*(int *)(p + 4) == 0) {
        FUN_001c7b10(D_002690F0, D_00269080);
        return;
    }
    *(int *)(p + 16) = 0;
    *(int *)(p + 12) = *(int *)(p + 24);
}