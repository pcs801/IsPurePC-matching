// FUNCTION: SLPM 0x00118288  size 312  core 308（符号内两函数）
// F1（0x00118288，80B）：FUN_0010bf68(D_00259CD0) → v = FUN_00118020(p[0x11][8] 首字节) → p[0x11][8] += v → FUN_00117dc0(p) → 0。
// F2（0x001182E0，232B）：gp 全局 A=D_0026FFD8（GP-0x7A18）、G=D_00270CAC（GP-0x6D44）。
//   若 (unsigned)A < *(int*)0xB1EC50：A=0；G[0x479]=3；G[0x4C4]=2；G[0x478]=1；p[0xD]=0；p[0x44][8] += 4；
//   否则：FUN_0012db30()；FUN_001fbad4(p[0x44][0xC], G[0xD5200], G[0xD51FC])；
//           G[0x52E0]=A；p[0x44][8] = p[0x44][0xC]；A = A+1；FUN_00117dc0(p)；返回 0。
extern void FUN_0010bf68(char *a0);
extern int FUN_00118020(int a0);
extern void FUN_00117dc0(char *p);
extern void FUN_0012db30(void);
extern int FUN_001fbad4(int a0, int a1, int a2);
extern char D_00259CD0[];
extern int D_0026FFD8;
extern char *D_00270CAC;

int FUN_00118288(char *p)
{
    char *q;
    int v;

    FUN_0010bf68(D_00259CD0);
    q = *(char **)(p + 0x44);
    v = FUN_00118020(*(unsigned char *)(*(char **)(q + 8)));
    q = *(char **)(p + 0x44);
    *(int *)(q + 8) = *(int *)(q + 8) + v;
    FUN_00117dc0(p);
    return 0;
}

int FUN_001182e0(char *p)
{
    int a = D_0026FFD8;
    char *q;

    if ((unsigned int)a < *(unsigned int *)0xB1EC50) {
        D_0026FFD8 = 0;
        *(char *)(D_00270CAC + 0x479) = 3;
        *(char *)(D_00270CAC + 0x4C4) = 2;
        *(char *)(D_00270CAC + 0x478) = 1;
        *(char *)(p + 0xD) = 0;
        q = *(char **)(p + 0x44);
        *(int *)(q + 8) = *(int *)(q + 8) + 4;
        return 1;
    }
    FUN_0012db30();
    q = *(char **)(p + 0x44);
    FUN_001fbad4(*(int *)(q + 0xC), *(int *)(D_00270CAC + 0xD5200),
                 *(int *)(D_00270CAC + 0xD51FC));
    q = *(char **)(p + 0x44);
    *(int *)(D_00270CAC + 0x52E0) = a;
    *(int *)(q + 8) = *(int *)(q + 0xC);
    D_0026FFD8 = a + 1;
    FUN_00117dc0(p);
    return 0;
}
