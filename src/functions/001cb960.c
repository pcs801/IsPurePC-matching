extern int FUN_001fbb84(char *a0, int a1, int a2);
extern char D_00241AD0[];
extern char D_00241AB0[];
extern char D_865C20[];
extern char D_865C28[];
extern char D_865C38[];
extern char D_865C40[];
extern char D_865C48[];

void FUN_001cb960(void)
{
    int *p;
    int i;

    FUN_001fbb84(D_00241AD0, 0, 0x20);
    FUN_001fbb84(D_865C20, 0, 8);
    FUN_001fbb84(D_865C28, 0, 8);
    FUN_001fbb84(D_865C40, 0, 8);
    FUN_001fbb84(D_865C48, 0, 8);
    p = (int *)D_00241AB0;
    for (i = 5; i >= 0; i--)
        *p++ = 0;
    *(int *)D_865C38 = 0;
}
