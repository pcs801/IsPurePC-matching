// FUNCTION: SLPM 0x001c7d98  size 136  core 132
extern char D_00269040[];
extern char D_00269050[];
extern char D_00269070[];
extern char D_00269080[];
extern void FUN_001c7b10(void *a0, void *a1);
extern int FUN_001fbb84(void *a0, int a1, int a2);

void FUN_001c7d98 (char *a0)
{
    if (a0 == 0) {
        FUN_001c7b10(D_00269040, D_00269050);
        return;
    }
    if (*(int *)(a0 + 4) == 0) {
        FUN_001c7b10(D_00269070, D_00269080);
        return;
    }
    FUN_001fbb84(a0, 0, 0x24);
    *(int *)(a0 + 4) = 0;
}
