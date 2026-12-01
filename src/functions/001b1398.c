extern int D_00226FF4;
extern char D_00227098[];
extern int D_0022E928;
extern int FUN_001b1348(void);
extern int FUN_001b1500(void);
extern int FUN_001b16a0(void);
extern int FUN_001b15d0(void);
extern int FUN_001b18a0(void);
extern int FUN_00205830(int a0, int a1);
extern int FUN_001cb6e8(int a0, int a1);
extern int FUN_001cb700(int a0, int a1);
extern int FUN_001cba48(void);

void FUN_001b1398(void)
{
    if (--D_00226FF4 != 0)
        return;
    FUN_001b1348();
    FUN_001b1500();
    FUN_001b16a0();
    FUN_001b15d0();
    FUN_001b18a0();
    FUN_00205830(*(int *)D_00227098, D_0022E928);
    FUN_001cb6e8(0, 0);
    FUN_001cb700(0, 0);
    FUN_001cba48();
}
