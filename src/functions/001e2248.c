// FUNCTION: SLPM 0x001E2248  size 64  core 60  (MISS：小帧空槽类，按规定跳过)
// ROM 帧 -0x20：s0@0x0、ra@0x10（0x8 空槽）；我们只能出 -0x10（s0@0、ra@0x8）→ 属队长列的
// 「小帧空槽(-0x20 带 0x8 空槽)」跳过类。语义本身正确（见下）。
extern void FUN_001e1c68(char *p);

void FUN_001e2248(char *p)
{
    FUN_001e1c68(p);
    *(int *)(p + 0x20) = 0;
    *(int *)p = (*(int *)p & 0xFFFFFFF3 | 4) & 0xFFFFFFFE | 0x100;
}
