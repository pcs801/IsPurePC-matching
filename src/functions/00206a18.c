// FUNCTION: SLPM 0x00206A18  size 200  core 200
extern char D_0026F170[];
extern int CreateSema(void *p);
extern int FUN_00210c70(int a0);
extern int FUN_00210e20(int a0, void *handler, int a2);
extern int DeleteSema(int a0);
extern int WaitSema(int a0);
extern void FUN_00206c58(void);

int FUN_00206a18(int a0)
{
    unsigned int sr;
    int param[6];
    int s0;
    int r;

    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    sr &= 0x10000u;
    if (sr == 0)
        return 0x80008008;
    param[1] = 1;
    param[5] = (int)D_0026F170;
    param[2] = 0;
    s0 = CreateSema(param);
    if (s0 < 0)
        return 0x80008003;
    r = FUN_00210e20(FUN_00210c70(0), (void *)FUN_00206c58, s0);
    if (r < 0) {
        DeleteSema(s0);
        return r;
    }
    WaitSema(s0);
    DeleteSema(s0);
    return 0;
}
