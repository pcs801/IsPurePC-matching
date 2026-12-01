extern int FUN_001fbb84(char *a0, int a1, int a2);

void FUN_001cc9a8(char *a0)
{
    *(int *)(a0 + 0xCC) = 0;
    *(short *)(a0 + 0xE0) = 0;
    *(short *)(a0 + 0xE2) = -0x80;
    *(short *)(a0 + 0xE4) = -0x80;
    FUN_001fbb84(a0 + 0xD0, 0, 0x10);
}
