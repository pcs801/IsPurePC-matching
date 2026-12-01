// FUNCTION: SLPM 0x001A46B0  size 120  core 120  (MISS 128/120，27 词)
// 8 字段版同构；ROM 装载序为 +0x1C,+0,+4,+0x10,+0x14,+0x18,+8,+0xC（非升序），C 的升序写法被重排。
extern void FUN_001a3c30(int a0, int *buf, int a2, int a3, int a4);

void FUN_001a46b0(int a0, int *p, int a2, int a3, int a4)
{
    int buf[8];

    buf[0] = p[0] << 4;
    buf[1] = p[1] << 4;
    buf[2] = p[2] << 4;
    buf[3] = p[3] << 4;
    buf[4] = p[4] << 4;
    buf[5] = p[5] << 4;
    buf[6] = p[6] << 4;
    buf[7] = p[7] << 4;
    FUN_001a3c30(a0, buf, a2, a3, a4);
}
