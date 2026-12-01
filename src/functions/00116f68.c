// FUNCTION: SLPM 0x00116F68  size 48  core 48
// 按索引取表项（D_00270CAC + 0x444 + i*4）交给 FUN_0019d8d8，把返回值 +0xD 置 3，再尾调 FUN_00117738。
extern char *D_00270CAC;
extern int FUN_0019d8d8(int a0);
extern void FUN_00117738(void);

void FUN_00116f68(int i)
{
    char *p = (char *)FUN_0019d8d8(*(int *)(D_00270CAC + 0x444 + i * 4));

    p[0xD] = 3;
    FUN_00117738();
}
