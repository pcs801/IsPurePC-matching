// FUNCTION: SLPM 0x001B0E50  size 184  core 184  (MISS 164/184，38 词：prologue 参数搬移次序)
// 线程创建包装（buf[12] 参数块）：buf[1]=回调 FUN_001b0788；a0==0 时 buf[2]=D_00227920、buf[3]=0x1000，
//   否则 buf[2]=a0、buf[3]=a1 并先 FUN_001b2390(D_00265B98)；buf[4]=D_2779F0（GP 值必须按符号取，裸常量会出 ori）、
//   buf[5]=D_0022E928；CreateThread → 句柄存 D_0022708C → FUN_00206ae0(句柄,0) → ChangeThreadPriority(句柄, D_00227008)。
// 差因：ROM 先把 a3=a1 / v1=a0 / a2=a3 / a1=v1 做完整搬移，再把 %lo 装进 buf[1]；我们的 C 让 GCC 提前物化 %lo。
//   该族（001B1018 / 0010EBB0 / 001B0E50）都卡在同一处 prologue 调度。
extern void FUN_001b0788(void);
extern char D_00227920[];
extern char D_00265B98[];
extern char D_2779F0[];
extern int D_0022E928;
extern int D_0022708C;
extern int D_00227008;
extern void FUN_001b2390(char *a0);
extern int FUN_002057a0(void *param);
extern void FUN_00206ae0(int a0, int a1);
extern int FUN_00205830(int a0, int a1);

void FUN_001b0e50(int a0, int a1)
{
    int buf[12];
    char *t = (char *)D_0022708C;

    buf[1] = (int)FUN_001b0788;
    if (a0 == 0) {
        buf[2] = (int)D_00227920;
        buf[3] = 0x1000;
    } else {
        buf[2] = a0;
        buf[3] = a1;
        FUN_001b2390(D_00265B98);
    }
    buf[4] = (int)D_2779F0;
    buf[5] = D_0022E928;
    *(int *)t = FUN_002057a0(buf);
    FUN_00206ae0(*(int *)t, 0);
    FUN_00205830(*(int *)t, D_00227008);
}
