// FUNCTION: SLPM 0x001B3F30  size 88
extern int FUN_001cd1a8(int a0);
extern int FUN_001cd1b0(int a0);

int FUN_001b3f30(char *a0)
{
    if (FUN_001cd1a8(*(int *)(a0 + 4)) > 0) {
        if ((unsigned char)(*(unsigned char *)(a0 + 1) - 2) < 2)
            FUN_001cd1b0(*(int *)(a0 + 4));
        return 0;
    }
    return 0;
}
