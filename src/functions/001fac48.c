// FUNCTION: SLPM 0x001FAC48  size 160  core 160
// free-list style append: q = p->0x148 (created at p+0x14C if empty); grow when n >= 0x20; then q->8[n*4] = a0, n++
extern char D_002561B8[];
extern char *FUN_001fb020(char *a0);

void FUN_001fac48(char *a0)
{
    char *p;
    char *q;
    char *r;
    int n;

    p = *(char **)D_002561B8;
    q = *(char **)(p + 0x148);
    if (q == 0) {
        q = p + 0x14C;
        *(char **)(p + 0x148) = q;
    }
    n = *(int *)(q + 4);
    if (n >= 0x20) {
        r = FUN_001fb020(q + 4);
        if (r == 0)
            return;
        *(int *)(r + 4) = 0;
        *(char **)r = *(char **)(p + 0x148);
        *(char **)(p + 0x148) = r;
        q = r;
    }
    n = *(int *)(q + 4);
    *(char **)(q + 8 + n * 4) = a0;
    *(int *)(q + 4) = n + 1;
}
