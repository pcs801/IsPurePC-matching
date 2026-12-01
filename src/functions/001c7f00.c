// FUNCTION: SLPM 0x001C7F00  size 96  core 88
extern char D_002690C0[];
extern char D_00269050[];
extern char D_002690D0[];
extern char D_00269080[];
extern int FUN_001c7b10(char *a0, char *a1);

void FUN_001c7f00(int a0, int a1, int a2)
{
    if (a0 == 0) {
        FUN_001c7b10(D_002690C0, D_00269050);
        return;
    }
    if (*(int *)(a0 + 4) == 0) {
        FUN_001c7b10(D_002690D0, D_00269080);
        return;
    }
    *(int *)(a0 + 0x1C) = a1;
    *(int *)(a0 + 0x20) = a2;
}
