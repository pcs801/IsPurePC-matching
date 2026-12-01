extern int D_00270BCC;
extern int D_00270C54;
extern int FUN_0014fc70(void);
extern void FUN_0014ca40(void);

int FUN_00154e08(char *p)
{
    int r;

    D_00270BCC = *(int *)(p + 0x44);
    r = FUN_0014fc70();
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
