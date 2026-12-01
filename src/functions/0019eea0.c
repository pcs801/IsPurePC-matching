extern char D_01BA0D50[];
extern int FUN_001dfc38(int a0);
extern int FUN_001e0300(int a0, int a1, int a2, int a3);
extern int FUN_001de1a8(int a0, int a1, int a2);
extern int FUN_0019e5b0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);

void FUN_0019eea0(int s1, int s4)
{
    int s2;
    int s3;
    int *v1;

    s2 = *(int *)(*(int *)(D_01BA0D50 + 0xC));
    FUN_001dfc38(s2);
    s3 = FUN_001e0300(s2, s1, *(int *)(D_01BA0D50 + 0x2C), *(int *)(D_01BA0D50 + 0x30));
    s3 = s3 << 4;
    FUN_001de1a8(*(int *)(D_01BA0D50 + 8), s4, s2);
    v1 = (int *)*(int *)(D_01BA0D50 + 0xC);
    *v1 = *v1 + s3;
    FUN_0019e5b0(*(int *)(s1 + 0x14), *(short *)(s1 + 0), *(short *)(s1 + 4),
                 *(int *)(s1 + 0x18), *(short *)(s1 + 0xE), *(short *)(s1 + 0x10),
                 *(short *)(s1 + 0xA), *(short *)(s1 + 0xC), s4);
}
