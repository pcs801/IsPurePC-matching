extern int FUN_001fc9d4(char *a0);

void FUN_001c0570(char *a0)
{
    int n;
    int i;
    unsigned char c;

    n = FUN_001fc9d4(a0);
    for (i = 0; i < n; i++) {
        c = a0[i];
        if (c == '/')
            c = '\\';
        if ((unsigned)(c - 97) < 26)
            c = c - 32;
        a0[i] = c;
    }
}
