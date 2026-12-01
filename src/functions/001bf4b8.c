extern char D_002676F8[];
extern char D_00267708[];
extern char D_00267728[];
extern char D_00267748[];
extern char D_00267768[];
extern char D_00267788[];
extern char D_002677A8[];
extern int D_002305A4;
extern int D_002305BC;
extern int D_002305C4;
extern int D_002305C0;
extern int FUN_00208450(char *a0, int a1);
extern int FUN_001bf590(void);

int FUN_001bf4b8(void)
{
    FUN_00208450(D_002676F8);
    FUN_00208450(D_00267708, D_002305A4);
    FUN_00208450(D_00267728, D_002305BC);
    FUN_00208450(D_00267748, *(signed char *)(0x00230568 + 2));
    if (*(signed char *)(0x00230568 + 1) == 1)
        FUN_00208450(D_00267768);
    if (*(signed char *)(0x00230568 + 1) == 2)
        FUN_00208450(D_00267788);
    FUN_00208450(D_002677A8, FUN_001bf590());
    return 0;
}

int FUN_001bf588(void)
{
    return D_002305C4;
}

int FUN_001bf598(void)
{
    return D_002305C0;
}
