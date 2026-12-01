// FUNCTION: SLPM 0x00211518  size 104  core 100  (MISS 96/100，23 词：store 发射序)
// 符号内两段 Deci2Call（0x00205DD0）包装：-6 带 3 个字段、-7 带 2 个字段（第 2 个按 char 符号扩展）。
// 差在 3 条 sw 的发射次序与 char 提升位置；playbook §4 已登记同族 0x00211580/A8/D0 为 2 词分配墙，
// 本只属同族，未硬写。Deci2Call=0x00205DD0。
extern int FUN_00205dd0(int a0, int *a1);

int FUN_00211518(int a0, int a1, int a2)
{
    int buf[4];

    buf[0] = a0;
    buf[1] = a1;
    buf[2] = a2 & 0xFFFF;
    return FUN_00205dd0(-6, buf);
}

int FUN_00211550(int a0, char a1)
{
    int buf[2];

    buf[0] = a0;
    buf[1] = (char)a1;
    return FUN_00205dd0(-7, buf);
}
