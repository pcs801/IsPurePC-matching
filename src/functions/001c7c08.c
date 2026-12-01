// FUNCTION: SLPM 0x001C7C08  size 80  core 76
extern int D_0023BC28;
extern char D_0023BC30[];
extern int FUN_001fbb84(void *a0, int a1, int a2);

void FUN_001c7c08(void)
{
    if (--D_0023BC28 != 0)
        return;
    FUN_001fbb84(D_0023BC30, 0, 0x480);
}
