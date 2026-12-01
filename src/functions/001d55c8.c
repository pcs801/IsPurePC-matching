// FUNCTION: SLPM 0x001D55C8  size 248  core 244
extern char D_0026A8B0[];
extern void FUN_001d5140(void *a0, int a1);
extern void FUN_001d5110(void *a0, int a1);

void FUN_001d55c8(char *a0, char *a1)
{
    char *p;
    char *q;
    char *r;
    int i;

    p = a0;
    q = a1;
    r = D_0026A8B0;
    *p++ = q[0];
    *p++ = q[1];
    *p++ = q[2];
    *p++ = q[3];
    FUN_001d5140(p, *(int *)(q + 4));
    p += 4;
    FUN_001d5140(p, *(int *)(q + 8));
    p += 4;
    FUN_001d5110(p, *(short *)(q + 0xC));
    p += 2;
    *p++ = q[0x3C];
    *p++ = q[0x3D];
    i = 9;
    do {
        i--;
        *p++ = 0;
    } while (i >= 0);
    i = 6;
    do {
        *p++ = *r++;
        i--;
    } while (i >= 0);
}
