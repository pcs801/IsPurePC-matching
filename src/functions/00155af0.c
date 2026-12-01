extern int D_00270BD0;
extern int D_00270C54;
extern int FUN_00155640(void);
extern void FUN_0014ca40(void);

int FUN_00155af0(char *p)
{
    int r;

    D_00270BD0 = *(int *)(p + 0x44);
    r = FUN_00155640();
    switch (r) {
    case 1:
        D_00270C54 = 3;
        break;
    case 2:
        FUN_0014ca40();
        D_00270C54 = 1;
        break;
    }
    return r;
}
