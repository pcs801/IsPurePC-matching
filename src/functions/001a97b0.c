extern char D_01BA21E0[];
extern char D_00860EE0[];
extern char D_00264E60[];
extern void FUN_001fbb84(char *p, int a1, int a2);
extern void FUN_001a97c8(void);

struct S9 { char b[9]; };

void FUN_001a97b0(void)
{
    FUN_001a97c8();
}

void FUN_001a97c8(void)
{
    char *d = D_00860EE0;
    char *s = D_01BA21E0;

    FUN_001fbb84(s, 0, 40);
    *(struct S9 *)d = *(struct S9 *)D_00264E60;
    *(int *)(d + 32) = -1;
    *(int *)(d + 36) = -1;
    *(int *)(d + 40) = 0;
    *(int *)(d + 44) = 0;
    *(int *)(d + 48) = 0;
    *(int *)(d + 56) = 0;
    FUN_001fbb84(d + 60, 0, 150);
}
