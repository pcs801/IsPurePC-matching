extern char *D_00270BBC;
extern char D_002158F8[];
extern char D_00215958[];
extern int FUN_00171720(char *a0);
extern int FUN_00172f30(char *a0, int a1, int a2, int a3, int a4);

void FUN_00145508(void)
{
    char *b;
    char *s;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;

    *(int *)(D_002158F8 + 16) = (int)(D_00270BBC + 28220);
    FUN_00171720(D_002158F8);
    b = D_00270BBC;
    s = D_00215958;
    t4 = *(int *)(s + 16);
    t2 = *(int *)(s + 12);
    t5 = *(int *)(s + 0);
    t3 = *(int *)(s + 4);
    t1 = *(int *)(s + 8);
    *(int *)(b + 0x2713C) = t5;
    *(int *)(b + 0x2714C) = t3;
    *(int *)(b + 0x2716C) = t1;
    *(int *)(b + 0x2719C) = t2;
    *(int *)(b + 0x271CC) = t4;
    *(int *)(b + 0x2717C) = t2;
    *(int *)(b + 0x2718C) = t2;
    *(int *)(b + 0x271AC) = t4;
    *(int *)(b + 0x271BC) = t4;
    FUN_00172f30(b + 0x2713C, 10, 1, 0, 24);
}
