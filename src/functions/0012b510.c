extern char *D_00270CAC;
extern void FUN_001dc850(int a0, int a1);
extern void FUN_0017a870(int a0);

void FUN_0012b510(int idx)
{
    char *p;

    FUN_001dc850(0, 0);
    p = D_00270CAC + (idx * 33) * 8 + 0x3DEF8;
    if (*(unsigned short *)p == 0xFFFF)
        return;
    FUN_0017a870(*(int *)(p + 0x100));
}
