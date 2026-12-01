extern char D_00860FC0[];
extern char D_00861000[];
extern int FUN_1ac390(void);
extern int FUN_1ab4b0(void);
extern int FUN_209838(char *a0, int a1, int a2, char *a3, int a4, char *a5, int a6, int a7);

int FUN_001ab5b8(void)
{
    FUN_1ac390();
    FUN_1ab4b0();
    FUN_209838(D_00860FC0, 15, 0, D_00861000, 0x1000, D_00861000, 0x1000, 0);
    return -1;
}
