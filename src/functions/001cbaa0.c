// FUNCTION: SLPM 0x001CBAA0  size 104  core 100  (global callback or init path)
extern int D_865C38;
extern void FUN_001cae08(void);
extern void FUN_001cae20(void);
int FUN_001cbaa0(int *a0)
{
    int (*f)(int);
    int r;
    int old;
    f = (int (*)(int))D_865C38;
    if (f != 0) {
        r = f((int)a0);
    } else {
        FUN_001cae08();
        old = *a0;
        *a0 = 1;
        r = (old ^ 1) != 0;
        FUN_001cae20();
    }
    return r;
}
