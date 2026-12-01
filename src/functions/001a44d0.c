// FUNCTION: SLPM 0x001A44D0  size 120  core 120  (MISS 112/116，24 词)
// ROM 帧 0x30（buf 6 字 + ra），我们 0x20；且 <<4 的字段装载顺序被 GCC 重排（w3 起）。
extern void FUN_001a2cb8(int a0, int *buf, int a2, int a3, int a4);

void FUN_001a44d0(int a0, int *p, int a2, int a3, int a4)
{
    int buf[6];

    buf[0] = p[0] << 4;
    buf[1] = p[1] << 4;
    buf[2] = p[2] << 4;
    buf[3] = p[3] << 4;
    buf[4] = p[4] << 4;
    buf[5] = p[5] << 4;
    FUN_001a2cb8(a0, buf, a2, a3 & 0xFF, a4 & 0xFF);
}
