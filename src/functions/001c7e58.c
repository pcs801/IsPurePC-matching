// FUNCTION: SLPM 0x001C7E58  size 88  core 88  (dual guard + log)
extern char D_002690A0[];
extern char D_00269050[];
extern char D_002690B0[];
extern char D_00269080[];
extern void FUN_001c7b10(char *a0, char *a1);
int FUN_001c7e58(char *a0)
{
    if (a0 == 0) {
        FUN_001c7b10(D_002690A0, D_00269050);
        return 0;
    }
    if (*(int *)(a0 + 4) != 0)
        return *(int *)(a0 + 8);
    FUN_001c7b10(D_002690B0, D_00269080);
    return 0;
}
