extern int D_00226FF4;
extern int D_00226FF8;
extern char D_00227098[];
extern int D_0022E928;
extern int FUN_1b1348(void);
extern int FUN_1b1430(void);
extern int FUN_1b1500(void);
extern int FUN_1b16a0(void);
extern int FUN_1b15d0(void);
extern int FUN_1b17d0(void);
extern int FUN_1b18a0(void);
extern int FUN_00205830(int a0, int a1);
extern int FUN_001cb6e8(int a0, int a1);
extern int FUN_001cb700(int a0, int a1);
extern int FUN_001cba48(void);

void FUN_001b1fd0(void)
{
    char *p;

    if (--D_00226FF4 != 0)
        return;
    FUN_1b1348();
    FUN_1b1430();
    FUN_1b1500();
    FUN_1b16a0();
    FUN_1b15d0();
    FUN_1b17d0();
    FUN_1b18a0();
    p = D_00227098;
    FUN_00205830(*(int *)p, D_0022E928);
    FUN_001cb6e8(0, 0);
    FUN_001cb700(0, 0);
    D_00226FF8 = 0;
    FUN_001cba48();
}
