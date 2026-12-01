extern char *D_00270BE8;

void FUN_00165d50(void)
{
    char *b = D_00270BE8;
    int i;

    *(int *)(b + 0x10) = 2;
    b += 0x3E0;
    for (i = 9; i >= 0; i--) {
        if (*(int *)(b + 4) == 0) {
            *(int *)(b + 8) = 1;
            *(int *)(b + 0xC) = 0;
        }
        b += 0x2E650;
    }
}
