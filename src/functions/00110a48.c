// FUNCTION: SLPM 0x00110A48  size 104  core 104
extern void FUN_001e9090(int a0, int a1, int a2, int a3);

void FUN_00110a48(int a0)
{
    int i = 0;

    do {
        FUN_001e9090(1, 0x8010, i | 0x980, a0);
        FUN_001e9090(1, 0x8010, i | 0xA80, a0);
        i++;
    } while (i < 2);
}
