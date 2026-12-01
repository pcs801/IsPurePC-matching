// FUNCTION: SLPM 0x0011C670  size 112  core 112  (MISS 112/112，2 词)
// gp 相对：ROM 的 lw v1,-0x6D44($gp) 对应全局 0x00270CAC（GP=0x002779F0，见 tools/build.py:45），
// 用 g=8 + extern char *D_00270CAC 即得同一条 gp-rel 指令。
// 差：该 gp 值落在 v0（ROM 落 v1），连带一条 addu 的寄存器不同；试过具名局部 g / 内联表达式两种，
// 都只差这 2 词；ee29（已撤 override）更差（15 词）→ 判分配墙。
extern char *D_00270CAC;
extern void FUN_0012b9f0(int a0);
extern void FUN_0012c4e8(int a0, int a1, int a2);
extern void FUN_00117dc0(int a0);

int FUN_0011c670(int a0)
{
    unsigned char *s = *(unsigned char **)(*(int *)(a0 + 0x44) + 8);
    int v;

    FUN_0012b9f0(s[1]);
    FUN_0012c4e8(s[1], *(unsigned short *)(s + 2), *(int *)((char *)D_00270CAC + 0xD5200));
    v = *(int *)(a0 + 0x44);
    *(int *)(v + 8) = *(int *)(v + 8) + 4;
    FUN_00117dc0(a0);
    return 0;
}
