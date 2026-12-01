// FUNCTION: SLPM 0x00200ED8  size 88  core 84  (MISS 84/84 长度对，10 词)
// 同 0x00200E80 的参数块，但块内 +0 与 +0x10 存的是第 2 参、+0x54 存第 1 参，调用带 (a2, a3)。
// 差在入参搬运（a1→t0、a1=a2、a2=a3）与 6 条 store 的调度次序。
void FUN_00200ed8(int a0, int a1, int a2, int a3)
{
    int buf[24];

    buf[0] = a1;
    buf[2] = 0x7FFFFFFF;
    *(short *)((char *)buf + 0xC) = 0x208;
    buf[4] = a1;
    buf[5] = 0x7FFFFFFF;
    buf[21] = a0;
    FUN_001fe768(buf, a2, a3);
    *(char *)buf[0] = 0;
}

extern void FUN_001fe768(int *buf, int a1, int a2);
