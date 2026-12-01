extern char D_00268A38[];
extern char D_00268A60[];
extern void FUN_001cf618(char *p);
extern void FUN_001d31d0(void);

void FUN_001c5750(char *a0, int a1, int a2)
{
    char *t;
    char *h;
    int c;

    if (a0 == 0) {
        FUN_001cf618(D_00268A38);
        return;
    }
    t = *(char **)(a0 + 4);
    h = *(char **)(t + 4);
    c = *(signed char *)(a0 + 3);
    if (c < 2 || *(int *)(h + 0xE8) == 0) {
        FUN_001cf618(D_00268A60);
        return;
    }
    FUN_001d31d0();
    *(int *)(h + 0xF0) = a1;
    *(int *)(h + 0xEC) = a2;
}
