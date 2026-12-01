// FUNCTION: SLPM 0x001A6848  size 152  core 152
// scan a 2-byte-per-entry table until the 0x81 0x66 terminator, calling FUN_001a68e0 each round
extern void FUN_001a68e0(char *a0, char *a1);

void FUN_001a6848(char *a0, char *a1)
{
    char *p;
    int i;

    p = a1;
    i = 0;
    while (*(unsigned char *)p != 0) {
        if (*(unsigned char *)p == 0x81 && *(unsigned char *)(p + 1) == 0x66)
            break;
        FUN_001a68e0(a0 + i, p);
        i++;
        p += 2;
    }
}
