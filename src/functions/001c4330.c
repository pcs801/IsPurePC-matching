// FUNCTION: SLPM 0x001C4330  size 152  core 152  (MISS 128/152，28 词：循环/分支布局)
// 16 槽（p+0x38+i*0x20）线性查表：命中返回该槽 +0x1C 的字段；p==0 与未命中各用独立错误串，返回 -1。
// 三只同族仅差错误串与返回码：0x001C4250(D_00268520/D_00268550, 0, +4)、
//   0x001C4330(D_00268580/D_002685B0, -1, +0x1C)、0x001C4410(D_002685E0/D_00268610, 0, +0x20)。
// 差因：ROM 是「先测第 0 槽 + do-while 回边（bnel 带 i++ 延迟）」的展开形态，ee-gcc 把同样 C 收成更短的
//   「for + break」形式（我们 128 字节/32 条，ROM 152 字节/38 条）；另 p==0 冷路径位置相反（ROM 为 fall-through）。
// 试过：if(p==0){…return} / if(p!=0){…}else{…} / 显式 for(;;)+break 三种，均为 28-30 词。
extern int FUN_001c4708(char *a0);
extern char D_00268580[];
extern char D_002685B0[];

int FUN_001c4330(char *p, int key)
{
    char *q;
    int i;

    if (p == 0) {
        FUN_001c4708(D_00268580);
        return -1;
    }
    q = p + 0x38;
    i = 0;
    if (*(int *)q != key) {
        for (;;) {
            i++;
            if (i >= 0x10)
                break;
            q += 0x20;
            if (*(int *)q == key)
                break;
        }
    }
    if (i == 0x10) {
        FUN_001c4708(D_002685B0);
        return -1;
    }
    return *(int *)(q + 0x1C);
}
