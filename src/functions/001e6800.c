// FUNCTION: SLPM 0x001E6800  size 392  core 392  (two functions in one symbol: +0 and +0xD8)
extern int FUN_00209838(void *p, int a1, int a2, void *q, int a4, void *q2, int a6, int a7, int a8);
extern void FUN_001e61d0(int a0, int a1, int a2);
extern char D_866140[];
extern char D_866190[];
extern void FUN_001e5ef8(int a0, int a1, void *a2);

typedef struct {
    int cmd;
    int a;
    int b;
    unsigned char p[6];
    unsigned char pad0[2];
    int rsp;
    char pad[0x80 - 0x18];
} SifReq;

extern SifReq D_866380;

int FUN_001e6800(int a0, int a1, unsigned char *p)
{
    SifReq *q;
    int i;

    q = &D_866380;
    q->cmd = 8;
    q->a = a0;
    q->b = a1;
    for (i = 0; i < 6; i++)
        q->p[i] = p[i];
    if (FUN_00209838(D_866140, 1, 0, q, 0x80, q, 0x80, 0, 0) < 0)
        return 0;
    if (q->rsp == 1)
        FUN_001e61d0(a0, a1, 2);
    return q->rsp;
}

int FUN_001e68d8(int a0, int a1)
{
    unsigned char buf[0x80];
    int idx;

    idx = a0 * 0x70 + a1 * 0x1C;
    if (*(int *)(D_866190 + idx + 0x10) == 0)
        return 0;
    FUN_001e5ef8(a0, a1, buf);
    if (buf[0x72] != 1)
        return 0;
    if (buf[0x64] < 2)
        return 0;
    if (buf[0x66] < 2)
        return 0;
    return (int)((unsigned int)buf[0x79] | ((unsigned int)buf[0x7A] << 8) |
                 ((unsigned int)buf[0x7B] << 16) | ((unsigned int)buf[0x7C] << 24));
}
