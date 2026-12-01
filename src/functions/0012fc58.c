// FUNCTION: SLPM 0x0012FC58  size 200  core 200  (MISS 192/200，43 词)
// 语义：b = *(gp-0x6ECC)（0x00270B24）；按 b[1]<<5 从 D_002145C0 取 8 个索引，各查 D_002146A4[idx*8]，
//   写入 b+0x6E54 起、步长 0x10 的 8 个槽；随后 FUN_00172f30(b+0x6E54, 8, 0xD, 0, 0x18)、
//   FUN_00175d28(b+0x6F14, b+0x6E54, 8, 0x1000)、FUN_00177e88(b+0x14, D_00214700, 0xD, r1, 0x18, 0x1000)。
// 未过：同上（gp 基址取用节奏 + 三次现取的调度）。
extern char *D_00270B24;
extern char D_002145C0[];
extern char D_002146A4[];
extern char D_00214700[];
extern int FUN_00172f30(char *a0, int a1, int a2, int a3, int a4);
extern int FUN_00175d28(char *a0, char *a1, int a2, int a3);
extern void FUN_00177e88(char *a0, char *a1, int a2, int a3, int a4, int a5);

void FUN_0012fc58(void)
{
    int *p;
    int *q;
    int i;

    p = (int *)(D_002145C0 + (*(int *)(D_00270B24 + 4) << 5));
    q = (int *)(D_00270B24 + 0x6E54);
    for (i = 7; i >= 0; i--) {
        *q = *(int *)(D_002146A4 + (*p << 3));
        p++;
        q += 4;
    }
    p = (int *)FUN_00172f30(D_00270B24 + 0x6E54, 8, 0xD, 0, 0x18);
    FUN_00175d28(D_00270B24 + 0x6F14, D_00270B24 + 0x6E54, 8, 0x1000);
    FUN_00177e88(D_00270B24 + 0x14, D_00214700, 0xD, (int)p, 0x18, 0x1000);
}
