// FUNCTION: SLPM 0x001C3E38  size 104  core 104
extern char D_002683D8[];
extern void FUN_001c4708(char *a0);
extern void FUN_001c3ea0(void);

void FUN_001c3e38(char *p)
{
    if (p == 0) {
        FUN_001c4708(D_002683D8);
        return;
    }
    if (p[1] != 0)
        FUN_001c3ea0();
    if (*(int *)(p + 0x24) > 0)
        p[1] = 2;
    else
        p[1] = 1;
}
