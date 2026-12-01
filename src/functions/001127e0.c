extern char D_01B7E430[];
extern void FUN_00113868(char *a0);
extern void FUN_00112ab8(char *a0);
extern void FUN_001122a8(char *a0);

void FUN_001127e0(char *p)
{
    FUN_00113868(p + 72);
    FUN_00112ab8(D_01B7E430);
    FUN_001122a8(p);
    while (*(int *)(D_01B7E430 + 12) != 0)
        ;
    *(int *)(p + 168) = 3;
}
