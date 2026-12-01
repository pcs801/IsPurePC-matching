// FUNCTION: SLPM 0x001C0E90  size 240  core 240
extern int FUN_001c0e30(void);
extern int FUN_001c0e40(void);
extern int FUN_001c0e60(void);
extern int FUN_001c0e68(void);
extern int FUN_001c0e80(void);
extern int FUN_001c0e88(void);

int FUN_001c0e90(char *a0, int a1)
{
    int r = 0;

    if (a0 == 0)
        return 0;
    switch (a1) {
    case 200:
        r = FUN_001c0e30();
        break;
    case 201:
        r = FUN_001c0e40();
        break;
    case 202:
    case 204:
        r = FUN_001c0e60();
        break;
    case 203:
    case 205:
        r = FUN_001c0e68();
        break;
    case 299:
        r = 1;
        break;
    case 301:
        r = FUN_001c0e80();
        break;
    case 302:
        r = FUN_001c0e88();
        break;
    }
    return r;
}
