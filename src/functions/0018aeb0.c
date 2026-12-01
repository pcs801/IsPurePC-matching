// FUNCTION: SLPM 0x0018AEB0  size 128  core 128  (MISS 14 词：调度 + a2/a3 分工)
// 语义：负数取绝对值后按 (a0-1)<0x57 选模板 D_00270820 + 跳表 D_0021997C[a0]，否则 D_00262488；
// 都走 FUN_001fc2a8(buf, 模板, 参数, a0) 再 FUN_001862e0(buf) 并返回其值（帧 0x110，buf[0x100]）。
// 差：ROM 先 bgez/sd ra 再 bltzl+negu 的取绝对值序列，我们是 movz 式；另 a2/a3 分工互换。
extern int FUN_001fc2a8(char *buf, char *a1, int a2, int a3);
extern int FUN_001862e0(char *buf);
extern char D_00270820[];
extern char D_00262488[];
extern int D_0021997C[];

int FUN_0018aeb0(int a0)
{
    char buf[0x100];
    int r = 0;

    if (a0 < 0) {
        a0 = -a0;
        if ((unsigned)(a0 - 1) < 0x57) {
            FUN_001fc2a8(buf, D_00270820, D_0021997C[a0], a0);
            r = FUN_001862e0(buf);
        } else {
            FUN_001fc2a8(buf, D_00262488, a0, a0);
            r = FUN_001862e0(buf);
        }
    }
    return r;
}
