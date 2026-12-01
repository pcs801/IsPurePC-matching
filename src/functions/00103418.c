// FUNCTION: SLPM 0x00103418  size 296  core 296
extern char D_00B1EC00[];

void FUN_00103418(int delta)
{
    char *base = D_00B1EC00;
    int n = 0;
    int *q;
    char *a2;

    if (*(int **)(base + 0x6954) != 0) {
        q = *(int **)(base + 0x6954);
        a2 = base + 0x6960;
        do {
            int *p = (int *)(*q + delta);
            int *ip;
            int k = 0;

            *q = (int)p;
            *p = *p + delta;
            ip = p + 1;
            while (*ip != 0) {
                *ip = *ip + delta;
                k++;
                ip++;
            }
            *a2 = (char)(k + 1);
            q[1] = q[1] + delta;
            q += 3;
            a2++;
            n++;
        } while (*q != 0);
    }
    *(int *)(base + 0x6958) = n;

    n = 0;
    if (*(int **)(base + 0x695C) != 0) {
        q = *(int **)(base + 0x695C);
        a2 = base + 0x6B60;
        do {
            char *p = (char *)(q[1] + delta);
            unsigned short *up = (unsigned short *)p;
            int k = 0;

            q[0] = q[0] + delta;
            q[1] = (int)p;
            if (*up != 0xFFFF) {
                do {
                    up++;
                    k++;
                } while (*up != 0xFFFF);
            }
            *a2 = (char)k;
            a2++;
            q += 2;
            n++;
        } while (*q != 0);
    }
    *(int *)(base + 0x6B80) = n;
}
