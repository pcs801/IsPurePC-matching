// FUNCTION: SLPM 0x001B3FF0  size 96  core 96  (guard + byte range check + tail call)
extern int FUN_001cd1a8(int a0);
extern int FUN_001cd1c8(int a0);
int FUN_001b3ff0(char *a0)
{
    int r;
    r = FUN_001cd1a8(*(int *)(a0 + 4));
    if (r > 0) {
        if ((unsigned char)(*(unsigned char *)(a0 + 1) - 2) < 2)
            return FUN_001cd1c8(*(int *)(a0 + 4));
    }
    return 0;
}
