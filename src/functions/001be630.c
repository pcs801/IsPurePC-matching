// FUNCTION: SLPM 0x001BE630  size 176  core 176
extern char D_00230568[];
extern char D_002305CC[];
extern char D_00267560[];
extern char D_002675A0[];
extern void FUN_001cae38(char *a0);
extern void FUN_00208450(char *a0, int a1);
extern void FUN_001be578(void);
extern void FUN_001caeb0(void);

void FUN_001be630(char *a0)
{
    FUN_001cae38(a0);
    if (a0 == (char *)0x230568) {
        FUN_00208450(D_00267560, (int)a0);
    } else {
        if (*(signed char *)(a0 + 2) != 0 && *(signed char *)(a0 + 2) != 9)
            FUN_00208450(D_002675A0, 0);
        FUN_001be578();
        *(char *)D_00230568 = 0;
        *(int *)D_002305CC = *(int *)D_002305CC + 1;
    }
    FUN_001caeb0();
}
