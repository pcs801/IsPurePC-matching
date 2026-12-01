// FUNCTION: SLPM 0x001E8830  size 128  core 128
extern char D_00867A40[];
extern char D_00867A98[];
extern char D_00867B00[];
extern int FUN_00205890(void);
extern void FUN_00209a78(void *a0, int a1);
extern void FUN_00209b10(void *a0, int a1, void *a2, void *a3, int t0, int t1, void *t2);
extern void FUN_00209f28(void *a0);

void FUN_001e8830(void)
{
    int v = FUN_00205890();

    FUN_00209a78(D_00867A40, v);
    FUN_00209b10(D_00867A98, 0x8400, (void *)0x1E8C68, D_00867B00, 0, 0, D_00867A40);
    FUN_00209f28(D_00867A40);
}
