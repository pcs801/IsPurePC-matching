// FUNCTION: SLPM 0x0013EDE8  size 200  core 200  (MISS 212/200，26 词：本批最接近)
// 语义：*(char*)(base+0x40000-0xD67)=0；v = FUN_0019daf8(D_002157E0 + 该字节*12, base+0x3F288, 0, 2)；
//   *(int*)(base+0x40000-0xD78) = v；v = FUN_0019d8d8(v)；v[0] = *(int*)D_002157E0；
//   *(short*)(v+0x10) = 0；FUN_001fc8c0(v+5, *(int*)(D_002157E0+4))；
//   最后 *(int*)(base+0x40000-0xD6C/-0xD74/-0xD70) = 0。
// 未过：ROM 尾部**复用同一个已载入的 base 寄存器**写三条 sw，而 C 层每处现取会多出两次 lw；
//   改成局部指针又会让指针跨调用持有、把帧撑大。这是本族（0x0013ED30/EDE8、0x0012D0C8）的共同卡点。
extern char *D_00270CAC;
extern char D_002157E0[];
extern int FUN_0019daf8(int a0, char *a1, int a2, int a3);
extern int FUN_0019d8d8(int a0);
extern void FUN_001fc8c0(int *a0, int a1);

void FUN_0013ede8(void)
{
    int *v;

    *(char *)(D_00270CAC + 0x40000 - 0xD67) = 0;
    v = (int *)FUN_0019daf8((int)(D_002157E0 + *(unsigned char *)(D_00270CAC + 0x40000 - 0xD67) * 12),
                            D_00270CAC + 0x3F288, 0, 2);
    *(int *)(D_00270CAC + 0x40000 - 0xD78) = (int)v;
    v = (int *)FUN_0019d8d8((int)v);
    v[0] = *(int *)D_002157E0;
    *(unsigned short *)((char *)v + 0x10) = 0;
    FUN_001fc8c0(v + 5, *(int *)(D_002157E0 + 4));
    *(int *)(D_00270CAC + 0x40000 - 0xD6C) = 0;
    *(int *)(D_00270CAC + 0x40000 - 0xD74) = 0;
    *(int *)(D_00270CAC + 0x40000 - 0xD70) = 0;
}
