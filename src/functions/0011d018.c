// FUNCTION: SLPM 0x0011D018  size 104  core 104
// gp：D_00270CAC（GP-0x6D44）。把 [0x3F301] 复制到 [0x3F302]，再把 p[0x11][2] 的首字节+1 写回 [0x3F301]，
// 然后 p[0x11][2] += 4，FUN_00117dc0(p)，返回 0。
extern char *D_00270CAC;
extern void FUN_00117dc0(char *p);

int FUN_0011d018(char *p)
{
    char *g = D_00270CAC;
    char *q = *(char **)(p + 0x44);

    *(char *)(g + 0x3F302) = *(unsigned char *)(g + 0x3F301);
    *(char *)(g + 0x3F301) = *(unsigned char *)(*(int *)(q + 8) + 1);
    q = *(char **)(p + 0x44);
    *(int *)(q + 8) = *(int *)(q + 8) + 4;
    FUN_00117dc0(p);
    return 0;
}
