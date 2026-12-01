extern char D_002677E8[];
extern int FUN_00208450(char *a0);

int FUN_001bf628(int a0)
{
    char *p;
    char *q;
    int v;

    p = (char *)0x002305AC;
    q = (char *)0x002305DC;
    *(int *)p = (signed char)a0;
    v = *(int *)p;
    *(int *)q = v;
    if (a0 == 1)
        return FUN_00208450(D_002677E8);
    return v;
}
