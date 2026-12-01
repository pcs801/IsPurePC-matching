// FUNCTION: SLPM 0x00175DF8  size 312  core 312  (family head; 5 siblings differ ONLY in the two jal targets)
// STATUS: near-miss 304/312 bytes, 62/78 word diffs. Residual: ROM keeps the a3 mask (andi s4,a3,0xFFFF)
// in the b-delay slot and has 2 extra alignment nops; ee-gcc 2.96 steals a body load into the delay slot
// (duplicate lw) and assigns rec->s4 (ROM: s5). ee29 is worse (296/312). g=0 == g=8.
extern int FUN_001719e8(int a0, int *a1, int a2, int a3);
extern int FUN_00171cc8(int a0, int *a1, int a2, int a3);
void FUN_00175df8(char *a0, int *a1, int a2, int a3)
{
    int x;
    int i;
    int buf[4];
    int *q;
    char *rec;
    rec = *(char **)a0;
    q = (int *)(a0 + 0x14);
    i = *(int *)(a0 + 0x10);
    x = *(unsigned short *)(rec + 6) + *(int *)(a0 + 8) + i;
    q += i;
    buf[2] = *(int *)(a0 + 0x220);
    buf[3] = *(int *)(a0 + 0x220);
    for (; i < *(int *)(a0 + 0xC); i++) {
        buf[0] = a1[0] + *q++;
        buf[1] = a1[1];
        if (*(int *)(a0 + 0x220) == 0x1000)
            FUN_001719e8((*(signed char *)(rec + 4) << 16) | (x & 0xFFFF), buf, a2, a3 & 0xFFFF);
        else
            FUN_00171cc8((*(signed char *)(rec + 4) << 16) | (x & 0xFFFF), buf, a2, a3 & 0xFFFF);
        x++;
    }
}
