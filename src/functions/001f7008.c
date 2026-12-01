// FUNCTION: SLPM 0x001F7008  size 104  core 100  (MISS 108/104，23 词)
// 与 0x001F7070 / 0x001F70D8 同族的 OSD 读取（本只取 c>>6，无掩码）。
// 墙同族：ROM 守卫延迟槽放返回路径的 lui v0,%hi(D_00255EA3)，ee-gcc 放首调用 FUN_00205a50 的
// daddu a0,sp，导致返回块 4 词 + 对齐 nop（+2 词）。已在 t528 对该族试过 6 种写法 + 3 个 flag，均不动。
extern char D_00255EA3[];
extern int FUN_001f6e78(void);
extern void FUN_00205a50(void *buf);
extern void FUN_00205cb0(void *buf, int a1, int a2);

int FUN_001f7008(void)
{
    int buf[2];

    if (FUN_001f6e78() != 0)
        return *(unsigned char *)D_00255EA3;
    FUN_00205a50(buf);
    if ((((unsigned int)buf[0] >> 13) & 7) != 0) {
        FUN_00205cb0(buf + 1, 1, 1);
        return *(unsigned char *)(buf + 1) >> 6;
    }
    return 0;
}
