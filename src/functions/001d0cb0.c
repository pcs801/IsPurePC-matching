// FUNCTION: SLPM 0x001D0CB0  size 200  core 200
// BEST: 200/200 with only 3 words left (word34: ROM has sb zero,0x1A5(s0), we emit an extra daddu a0,a0,zero).
// The ROM has SEVEN clears, not six: 0x1B4/0x30, 0x1E4/0x3C, 0x220/0x100, 0x320/0x100, 0x420/0x300,
// *(int*)p/0x180 and 0x720/0x300. The sixth one takes `lw a0,($s0)` - i.e. the pointer stored at p[0].
// Tried and rejected: p[0x1B0/4] subscript form (5 words), moving the two tail stores below the
// conditional (13 words). The remaining 3 words are a store-scheduling residue; archived.
extern void FUN_001fbb84(char *a0, int a1, int a2);
extern void FUN_001d20a8(char *a0);
extern int FUN_001d2048(int a0, int a1);

void FUN_001d0cb0(char *p)
{
    int s1;
    char *q;

    s1 = *(int *)(p + 0x1B0);
    q = p + 0x1B4;
    FUN_001fbb84(q, 0, 0x30);
    FUN_001fbb84(p + 0x1E4, 0, 0x3C);
    FUN_001fbb84(p + 0x220, 0, 0x100);
    FUN_001fbb84(p + 0x320, 0, 0x100);
    FUN_001fbb84(p + 0x420, 0, 0x300);
    FUN_001fbb84(*(char **)p, 0, 0x180);
    FUN_001fbb84(p + 0x720, 0, 0x300);
    *(char *)(p + 0x1A5) = 0;
    *(int *)(p + 0x1A8) = 0;
    if (*(int *)(p + 0x1B0) != 0) {
        *(int *)(p + 0x1B0) = 0;
        FUN_001d20a8(p);
        *(int *)(p + 0x1B0) = FUN_001d2048(s1, 0x101C);
    }
}
