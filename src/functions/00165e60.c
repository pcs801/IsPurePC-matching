extern char *D_00270BE8;
extern int FUN_001a82a8(void *a0);

int FUN_00165e60(void)
{
    int i;

    for (i = 0; i < 6; i++) {
        if (FUN_001a82a8(D_00270BE8 + i * 20 + 108) == 0)
            return 0;
    }
    return 1;
}
