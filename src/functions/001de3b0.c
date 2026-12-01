// FUNCTION: SLPM 0x001DE3B0  size 160  core ~84
// p = a2 + (a2[8] << 4); bit-31 merge of a2 driven by the 0x70000000 tag
extern unsigned char D_00000000[];

int FUN_001de3b0(int a0, int a1, int a2, int a3, int *t0)
{
    char *p;
    int v;

    p = (char *)a2 + (*(unsigned char *)(a2 + 8) << 4);
    v = a2 & 0x70000000;
    if (v == 0x70000000) {
        *(int *)(p + 4) = *(int *)((char *)t0 + 4);
        v = (a2 & 0x8FFFFFFF) | 0x80000000;
    } else {
        v = a2 & 0x1FFFFFFF;
    }
    *(int *)((char *)t0 + 4) = v;
    return (int)p;
}
