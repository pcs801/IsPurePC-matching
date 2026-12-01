// FUNCTION: SLPM 0x001BC358  size 176  core 176  (splat merged two functions)
//  0x1BC358: FUN_001bc328(D_00230560, a0, 0)   (tail sibcall)
//  0x1BC380: one-time init of three 0x86xxxx buffers then ++D_00230564
extern char D_00230560[];
extern char D_00230564[];
extern char D_863098[];
extern char D_8631D8[];
extern char D_8633D8[];
extern void FUN_001bc328(char *a0, int a1, int a2);
extern void FUN_001fbb84(char *a0, int a1, int a2);

void FUN_001bc358(int a0)
{
    FUN_001bc328(D_00230560, a0, 0);
}

void FUN_001bc380(void)
{
    if (*(int *)D_00230564 == 0) {
        FUN_001fbb84(D_863098, 0, 0x140);
        FUN_001fbb84(D_8631D8, 0, 0x200);
        FUN_001fbb84(D_8633D8, 0, 9);
        *(char *)D_8633D8 = 0;
    }
    *(int *)D_00230564 = *(int *)D_00230564 + 1;
}
