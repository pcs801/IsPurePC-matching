// FUNCTION: SLPM 0x0011B428  size 324  core 324
extern int FUN_00115730(int a0);
extern void FUN_0012b658(int a0, int a1, int a2, int a3);
extern int FUN_0012b230(int a0);
extern void FUN_00117dc0(void *p);

int FUN_0011b428(char *p)
{
    char *q = *(char **)(p + 68);
    char *s2 = *(char **)(q + 8);
    int st = *(short *)(p + 16);
    int v1;
    int v2;
    int v3;

    switch (st) {
    case 0:
        v1 = FUN_00115730(*(short *)(s2 + 2));
        v2 = FUN_00115730(*(short *)(s2 + 4));
        v3 = FUN_00115730(*(short *)(s2 + 6));
        FUN_0012b658(s2[1], v1, v2, v3);
        if (*(short *)(s2 + 8) != 0) {
            if (s2[1] == 0)
                *(short *)(p + 16) = 1;
            else if (*(unsigned short *)(s2 + 8) != 0) {
                *(short *)(p + 16) = 1;
                p[13] = 0;
                return 0;
            }
        }
        q = *(char **)(p + 68);
        *(int *)(q + 8) = (int)s2 + 12;
        FUN_00117dc0(p);
        return 0;
    case 2:
        *(int *)(q + 8) = (int)s2 + 12;
        FUN_00117dc0(p);
        return 0;
    case 1:
        if (FUN_0012b230(s2[1]) != 0) {
            p[13] = 0;
            return 0;
        }
        *(short *)(p + 16) = 2;
        p[13] = 0;
        return 0;
    default:
        p[13] = 0;
        return 0;
    }
}
