// FUNCTION: SLPM 0x001BC948  size 160  core 168
extern void FUN_001bccd8(void);
extern void FUN_001be1b0(char *a0, int a1);
extern int FUN_001bc620(char *a0);
extern void FUN_001fc8c0(int a0, int a1);

int FUN_001bc948(char *a0, int a1, int a2)
{
    int s3;
    int r;

    s3 = a2;
    if (*(signed char *)a0 == 0) {
        FUN_001bccd8();
        if (*(signed char *)a0 == 0)
            return 0;
    }
    FUN_001be1b0(a0, a1);
    r = FUN_001bc620(a0);
    if (r != 0)
        return r;
    FUN_001bccd8();
    r = FUN_001bc620(a0);
    if (r == 0)
        return 0;
    FUN_001fc8c0(a1, s3);
    return r;
}
