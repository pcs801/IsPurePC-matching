// FUNCTION: SLPM 0x00160770  size 88  core 84  -G8
extern int D_00270BE0;
extern int FUN_0015c828(int a0);

int FUN_00160770(int idx)
{
    char *b = (char *)D_00270BE0;
    int a = *(int *)(b + idx * 4 + 0xC8);
    char *c = (char *)(*(int *)(b + 0xBC) + (a << 5));

    *(int *)(b + 0x9A2C) = *(int *)(c + 0x14);
    *(int *)(b + 0x9A1C) = *(int *)(c + 0x10);
    return FUN_0015c828(*(signed char *)(c + 5));
}
