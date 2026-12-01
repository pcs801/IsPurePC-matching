// FUNCTION: SLPM 0x001B2080  size 144  core 144 (four functions in one symbol)
extern void FUN_001cb488(int a0, int a1, int a2, int a3);
extern void FUN_001cb668(int a0);
extern int D_863078[];
extern int D_863080[];

void FUN_001b2080(int a0, int a1)
{
    FUN_001cb488(1, 0, a0, a1);
}

void FUN_001b20a8(int a0, int a1)
{
    FUN_001cb488(7, 0, a0, a1);
}

void FUN_001b20d0(void)
{
    FUN_001cb668(7);
}

void FUN_001b20e8(int a0, int a1, int a2, int a3)
{
    D_863078[1] = a1;
    D_863078[0] = a0;
    D_863080[1] = a3;
    D_863080[0] = a2;
}
