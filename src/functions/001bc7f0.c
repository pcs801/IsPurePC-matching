extern char D_002668F8[];
extern char D_00266920[];
extern char D_8633D8[];
extern void FUN_001bc358(char *p);
extern int FUN_001fc9d4(char *p);
extern void FUN_001bc6b8(char *p);
extern int FUN_001bc8b8(char *p, int a1);
extern void FUN_001fbad4(char *a0, char *a1, int a2);

void FUN_001bc7f0(char *p)
{
    int r;

    if (p == 0) {
        FUN_001bc358(D_002668F8);
        return;
    }
    r = FUN_001fc9d4(p);
    if (r == 0) {
        *(char *)D_8633D8 = 0;
        return;
    }
    FUN_001bc6b8(p);
    if (FUN_001bc8b8(p, r) == 1) {
        FUN_001fbad4(D_8633D8, p, r + 1);
        return;
    }
    FUN_001bc358(D_00266920);
}
