extern char D_002324F8[];
extern char D_00278130[];
extern int FUN_001fc8c0(char *a0);

void FUN_001c3778(char *p)
{
    char *q;

    q = p;
    if (q == 0) {
        D_002324F8[0] = 0;
        return;
    }
    if (*q == '/' || *q == '\\') {
        D_002324F8[0] = 0;
        FUN_001fc8c0(D_002324F8);
        return;
    }
    D_002324F8[0] = D_00278130[0];
    D_002324F8[1] = D_00278130[1];
}

char *FUN_001c37f8(void)
{
    return D_002324F8;
}
