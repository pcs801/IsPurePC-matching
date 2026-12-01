extern char D_00269250[];
extern char D_002691B0[];
extern char D_00269260[];
extern char D_00269230[];
extern void FUN_001c8528(char *a0, char *a1);

void FUN_001c8a40(char *p)
{
    if (p == 0) {
        FUN_001c8528(D_00269250, D_002691B0);
        return;
    }
    if (*(int *)(p + 4) == 0) {
        FUN_001c8528(D_00269260, D_00269230);
        return;
    }
    *(int *)(p + 0x34) = 0;
    *(int *)(p + 0x10) = *(int *)(p + 0x20);
    *(int *)(p + 0xC) = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 0x2C) = 0;
    *(int *)(p + 0x30) = 0;
}
