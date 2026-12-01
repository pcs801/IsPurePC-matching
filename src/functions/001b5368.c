extern char D_0022F424[];
extern char D_0022F430[];
extern int FUN_001b5c58(char *a0);
extern void FUN_001b5070(char *a0);

void FUN_001b5368(void)
{
    char *p;
    int i;

    if (FUN_001b5c58(D_0022F424) == 0)
        return;
    p = D_0022F430;
    for (i = 0x27; i >= 0; i--) {
        if (*(signed char *)p == 1)
            FUN_001b5070(p);
        p += 0x68;
    }
    *(int *)D_0022F424 = 0;
}
