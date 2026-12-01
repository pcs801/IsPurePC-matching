extern char D_002675E0[];
extern char D_00267600[];
extern void FUN_001cae38(char *a0);
extern void FUN_00208450(void *a0);
extern void FUN_001caeb0(void);

void FUN_001beb78(char *p)
{
    FUN_001cae38(p);
    if (p == 0) {
        FUN_00208450(D_002675E0);
    } else if (*(int *)(p + 4) == 1) {
        FUN_00208450(D_00267600);
    } else {
        *(int *)(p + 4) = 1;
    }
    FUN_001caeb0();
}
