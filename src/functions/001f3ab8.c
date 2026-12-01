extern int FUN_001f1588(char *p, int a1);

void FUN_001f3ab8(char *p)
{
    FUN_001f1588(p, 3);
    if (FUN_001f1588(p, 1) == 0)
        return;
    FUN_001f1588(p, 8);
    FUN_001f1588(p, 8);
    *(int *)(p + 0x154) = FUN_001f1588(p, 8);
    *(int *)(p + 0x158) = FUN_001f1588(p, 0xE);
    FUN_001f1588(p, 1);
    *(int *)(p + 0x15C) = FUN_001f1588(p, 0xE);
}
