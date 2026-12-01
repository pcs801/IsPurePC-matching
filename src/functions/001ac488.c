// FUNCTION: SLPM 0x001AC488  size 96  core 96  (MISS 100/96，24 词)
// 语义已对：D_002241B8 >= 0 直接返回；否则填栈上 CreateSema 参数块（+4=1、+8=0、+0x14=D_00265068）
// 再 CreateSema，失败返回 -1。差在全局取址形态：ROM 是 lui s0,%hi + lw %lo(s0) 折叠，
// ee-gcc 2.96 出 lui+addiu 物化地址 → 帧 -0x40 vs -0x30、多 4 字节。
extern int D_002241B8;
extern char D_00265068[];
extern int FUN_002059a0(void *param);

int FUN_001ac488(void)
{
    int buf[8];

    if (D_002241B8 >= 0)
        return D_002241B8;
    buf[1] = 1;
    buf[2] = 0;
    buf[5] = (int)D_00265068;
    D_002241B8 = FUN_002059a0(buf);
    if (D_002241B8 < 0)
        return -1;
    return D_002241B8;
}
