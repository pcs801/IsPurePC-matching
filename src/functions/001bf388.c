extern int FUN_001bf5a8(int a0);
extern int FUN_001f4e30(int a0);

int FUN_001bf388(void)
{
    int b;

    FUN_001bf5a8(0x2300);
    b = FUN_001f4e30(1);
    FUN_001bf5a8(0x2301);
    return b;
}
