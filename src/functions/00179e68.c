// FUNCTION: SLPM 0x00179E68  size 176  core 160
//
// FINAL: 160/160 bytes, only word 10 differs. This is the registered
// "%hi non-carrying split" codegen wall, NOT a symbol problem:
//   ROM : lui 0x1BA + addiu 0xD50   = 0x1BA0000 + 0xD50 = 0x1BAD50
//   gcc : lui 0x1BB + addiu -0x52B0 = 0x1BB0000 - 0x52B0 = 0x1BAD50
// Both encode the same address 0x1BAD50; only the split differs (ROM does not
// carry, gcc does). No C-level construct can force the non-carrying split.
extern char D_01BAD50[];
extern void FUN_0019f1c0(char *a0);
extern void FUN_00179450(int a0, char *a1, int a2, int a3, int t0);
extern void FUN_0019ef68(int a0);
extern void FUN_0019eea0(char *a0, int a1);
extern void FUN_0019f4e0(void);

void FUN_00179e68(char *a0, int a1)
{
    char *p;
    int v;

    v = a1 & 0xFF;
    FUN_0019f1c0(a0);
    p = *(char **)(*(int *)D_01BAD50) + 0x108;
    *(int *)(D_01BAD50 + 0x30) = 0;
    FUN_00179450(0, p, (int)a0, 0, v);
    FUN_00179450(1, p, (int)a0, 0, v);
    FUN_0019ef68(a1);
    FUN_0019eea0(p, a1);
    FUN_0019f4e0();
}
