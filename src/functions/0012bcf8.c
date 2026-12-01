// FUNCTION: SLPM 0x0012BCF8  size 184  core 184  (MISS 148/184，35 词：帧与分支形态)
// 语义：按 mode 归一化 *p：mode==1 → *p = FUN_001a9150((*p << 14) / *q)；
//   mode==2 → *p = 0x10000 - FUN_001a91b8((*p << 14) / *q)；其它 mode 直接返回。
// 差因：ROM 帧 0x20（s0/s1/ra）而 GCC 只给 0x10（把 mode 分支收窄），并改用 beq/beql 两级比较；
//   除法点也因帧不同而错位。
extern int FUN_001a9150(int a0);
extern int FUN_001a91b8(int a0);

void FUN_0012bcf8(int *p, int *q, int mode)
{
    int v;

    if (mode == 1) {
        v = FUN_001a9150((*p << 14) / *q);
    } else if (mode == 2) {
        v = 0x10000 - FUN_001a91b8((*p << 14) / *q);
    } else {
        return;
    }
    *p = v;
}
