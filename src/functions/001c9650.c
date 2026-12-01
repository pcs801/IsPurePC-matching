// FUNCTION: SLPM 0x001C9650  size 88  core 88
extern void FUN_001c92d8(char *a0, char *a1);
extern char D_002693A8[];
extern char D_00269358[];
extern char D_002693B8[];
extern char D_00269388[];

int FUN_001c9650(int *p)
{
    if (p == 0) {
        FUN_001c92d8(D_002693A8, D_00269358);
        return 0;
    }
    if (*(signed char *)((char *)p + 4) == 0) {
        FUN_001c92d8(D_002693B8, D_00269388);
        return 0;
    }
    return p[2];
}
