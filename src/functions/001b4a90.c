// FUNCTION: SLPM 0x001B4A90  size 104  core 104
extern void FUN_001b5c28(char *p);
extern void FUN_001b5c40(void);

void FUN_001b4a90(char *p)
{
    FUN_001b5c28(p);
    if ((*(long long *)p & 0xFFFF00) == 0x10200) {
        p[0x4C] = 1;
        if (p[0x4B] == 1)
            p[0x4B] = 0;
    } else {
        p[1] = 1;
    }
    FUN_001b5c40();
}
