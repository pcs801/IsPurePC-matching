extern int FUN_001fc9d4(char *a0);

void FUN_001bc6b8(char *a0)
{
    unsigned int n;
    unsigned int i;
    unsigned char c;

    n = FUN_001fc9d4(a0) + 1;
    i = 0;
    if (n == 0)
        return;
    do {
        c = a0[i];
        if ((unsigned)(c - 97) < 26)
            a0[i] = c - 32;
        i++;
    } while (i < n);
}
