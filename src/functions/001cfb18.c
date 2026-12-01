extern int D_002438A4;
extern int FUN_001cfcc8(int a0);
extern int FUN_001cb878(void);
extern int FUN_001cb890(void);
extern int FUN_001cb8a8(void);
extern int FUN_001cb8c0(void);
extern int FUN_001cb8f0(void);

int FUN_001cfb18(void)
{
    switch (FUN_001cfcc8(D_002438A4)) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        FUN_001cb878();
        break;
    case 3:
        FUN_001cb878();
        FUN_001cb890();
        FUN_001cb8a8();
        FUN_001cb8c0();
        FUN_001cb8f0();
        break;
    }
    return 0;
}
