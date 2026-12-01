extern char D_002320C8[];
extern char D_002320D8[];
extern int FUN_001bf628(void);
extern int FUN_001bf680(void);
extern int FUN_001c3778(int a0, int a1);
extern int FUN_001c3808(int a0);

void FUN_001c1d30(void)
{
    FUN_001bf628();
}

void FUN_001c1d48(void)
{
    FUN_001bf680();
}

int FUN_001c1d60(void)
{
    FUN_001c3778(0, *(int *)D_002320C8);
    FUN_001c3808(0);
    return (int)D_002320D8;
}
