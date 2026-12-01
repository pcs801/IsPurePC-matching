// FUNCTION: SLPM 0x00105A28  size 64  core 60  (framed tail wrapper: clear D_D6E8D0 block then call)
extern char D_D6E8D0[];
extern void FUN_00102260(void);
void FUN_00105a28(void)
{
    char *p;
    p = D_D6E8D0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0x1C) = 0;
    *(int *)(p + 0x20) = 0;
    *(int *)(p + 0x24) = 0x7D0;
    *(int *)(p + 0) = 0;
    FUN_00102260();
}
