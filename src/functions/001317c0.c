// FUNCTION: SLPM 0x001317C0  size 48  core 44
// 索引宏 i*84（i*4+i → *4 +i → *4）：返回 *(int *)(D_00270CAC + i*84 + 0x3F19C)。
// ★ 必须声明为 **指针**（extern char *）：ROM 第一条是 lw v0,-0x6D44(gp)（加载指针值），
//   若写成 extern char D_00270CAC[]（数组）GCC 会用 lui+addiu 物化地址，少 2 条指令。
extern char *D_00270CAC;

int FUN_001317c0(int a0)
{
    return *(int *)(D_00270CAC + a0 * 84 + 0x3F19C);
}
