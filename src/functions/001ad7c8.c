// FUNCTION: SLPM 0x001AD7C8  size 96  core 96  (MISS 80/96，21 词：循环形态)
// 在 D_00243028 起、步长 52（0x34）的 16 个槽里找首个首字节为 0 的槽；找不到返回 0。
// ROM 是「先测第 0 槽，再从 i=1 起 do-while（i++ → 越界判 → 算 base+i*52 → lb → 非零回边）」的展开形态；
// C 写 for / do-while 两种都被 GCC 压成更紧凑形式（80 字节 vs ROM 96）。
extern char D_00243028[];

char *FUN_001ad7c8(void)
{
    char *base = D_00243028;
    int i = 0;

    if (*(signed char *)base != 0) {
        for (;;) {
            i++;
            if (i >= 0x10)
                return 0;
            if (*(signed char *)(base + i * 52) == 0)
                return base + i * 52;
        }
    }
    return base;
}
