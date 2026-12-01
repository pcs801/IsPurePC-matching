extern char D_01BA11A0[];

void FUN_001a7698(char *p, int n)
{
    int i;

    *(int *)(D_01BA11A0 + 4) = n;
    *(int *)D_01BA11A0 = (int)p;
    for (i = n; i > 0; i--) {
        *(int *)p = 0;
        *(char *)(p + 4) = 0;
        p += 36;
    }
    *(char *)(D_01BA11A0 + 40) = 0;
    *(int *)(D_01BA11A0 + 24) = 0;
    *(int *)(D_01BA11A0 + 8) = 0;
    *(int *)(D_01BA11A0 + 16) = 0;
    *(int *)(D_01BA11A0 + 12) = 0;
    *(char *)(D_01BA11A0 + 20) = 0;
}
