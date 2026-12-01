// FUNCTION: SLPM 0x00118238
extern int FUN_00118020(int idx);
extern int FUN_00117dc0(char *p);

int FUN_00118238(char *p)
{
    int d;

    d = FUN_00118020(*(unsigned char *)(*(int *)(*(int *)(p + 0x44) + 8)));
    *(int *)(*(int *)(p + 0x44) + 8) = *(int *)(*(int *)(p + 0x44) + 8) + d;
    FUN_00117dc0(p);
    return 0;
}
