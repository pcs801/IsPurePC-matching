// FUNCTION: SLPM 0x0019DF60  size 88  core 88  (framed tail wrapper: count occupied slots in stride-0x4C table, then tail call)
extern char D_1BA0938[];
extern char D_00264A28[];
extern void FUN_001fbd78(char *a0, int a1);
void FUN_0019df60(void)
{
    int i;
    int n;
    char *p;
    char *b;
    b = D_1BA0938;
    n = *(int *)(b + 8);
    i = 0;
    if (n > 0) {
        p = *(char **)(b + 4);
        do {
            i = *(int *)p ? i + 1 : i;
            p = p + 0x4C;
            n--;
        } while (n != 0);
    }
    FUN_001fbd78(D_00264A28, i);
}
