extern char D_008633D8[];
extern int FUN_001fc9d4(char *a0);
extern void FUN_001fbad4(char *a0, char *a1, int a2);

void FUN_001bccd8(char *p)
{
    int n;

    n = FUN_001fc9d4(D_008633D8);
    if (D_008633D8[0] == 0) {
        p[0] = 0;
        return;
    }
    FUN_001fbad4(p, D_008633D8, n + 1);
}
