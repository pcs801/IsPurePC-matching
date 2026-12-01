extern char D_002305A4[];
extern int FUN_001cbaa0(char *p);
extern void FUN_001bf5a8(int a0);
extern int FUN_001f5a48(char *p);
extern int FUN_001f5bd8(void);

int FUN_001bf700(char *p)
{
    int r;
    int s1 = 0;

    if (FUN_001cbaa0(D_002305A4) == 0) {
        FUN_001bf5a8(0x9600);
        r = FUN_001f5a48(p);
        FUN_001bf5a8(0x9601);
        if (r != 0) {
            *(int *)D_002305A4 = 0;
            return r;
        }
        s1 = FUN_001f5bd8();
        *(int *)D_002305A4 = 0;
    }
    return s1;
}
