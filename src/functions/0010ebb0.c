// FUNCTION: SLPM 0x0010EBB0  size 112  core 112  (MISS 7 词：常量物化/存储次序)
// CreateThread 参数块（+4=回调 FUN_0010e468、+8=D_825040、+0xC=0x800、+0x10=0x2779F0、
// +0x14=0x1C、+0x20=0）+ gp 全局 0x0026FE64=0x7FFF → CreateThread → gp 0x00270ADC=句柄 →
// FUN_00206ae0(句柄,0)。差在 lui/addiu/li 的发射次序与 +0xC/+0x10 两条 sw 的对调。
extern void FUN_0010e468(void);
extern int FUN_002057a0(void *param);
extern void FUN_00206ae0(int a0, int a1);
extern char D_825040[];
extern int D_0026FE64;
extern int D_00270ADC;

int FUN_0010ebb0(void)
{
    int buf[12];
    int r;

    buf[1] = (int)FUN_0010e468;
    buf[2] = (int)D_825040;
    buf[5] = 0x1C;
    buf[4] = 0x2779F0;
    buf[3] = 0x800;
    buf[8] = 0;
    D_0026FE64 = 0x7FFF;
    r = FUN_002057a0(buf);
    D_00270ADC = r;
    FUN_00206ae0(r, 0);
    return 0;
}
