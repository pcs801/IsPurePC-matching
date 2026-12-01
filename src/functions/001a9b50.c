// FUNCTION: SLPM 0x001A9B50  size 176  core 176  (MISS 8 词：0x7F 常量与 slti/beq 的调度次序)
// 语义：ELF 魔数校验包装：r = FUN_0020ac78(a0,1,0)；r<0 → -1；FUN_0020b2c0(r,buf,4)!=4 → -2；
//   buf != {0x7F,'E','L','F'} → FUN_0020af08() 且 -3；否则 FUN_0020b080(r,0,0) 并返回 r。
// 已修：buf 必须是 unsigned char[4]（否则 lb 而非 lbu，4 词）。剩余差是 ROM 先把 0x7F 装进 a1
//   再放 4/beq，我们反序（GCC 调度，无 C 层对应写法）。
extern int FUN_0020ac78(int a0, int a1, int a2);
extern int FUN_0020b2c0(int a0, unsigned char *a1, int a2);
extern void FUN_0020af08(void);
extern int FUN_0020b080(int a0, int a1, int a2);

int FUN_001a9b50(int a0)
{
    unsigned char buf[4];
    int r;

    r = FUN_0020ac78(a0, 1, 0);
    if (r < 0)
        return -1;
    if (FUN_0020b2c0(r, buf, 4) != 4)
        return -2;
    if (buf[0] != 0x7F || buf[1] != 0x45 || buf[2] != 0x4C || buf[3] != 0x46) {
        FUN_0020af08();
        return -3;
    }
    FUN_0020b080(r, 0, 0);
    return r;
}
