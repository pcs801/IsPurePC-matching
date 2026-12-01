// FUNCTION: SLPM 0x001CF618  size 120  core 120  (null guard + init + optional callback + tail call)
extern char D_0026A0B0[];
extern char D_00242F20[];
extern int D_00242F18;
extern int D_00242F1C;
extern int FUN_001fcfa0(char *a0, char *a1, int a2);
extern void FUN_001caf38(char *a0);
void FUN_001cf618(char *a0)
{
    int (*f)(int, int);
    int v;
    if (a0 == 0) {
        FUN_001caf38(D_0026A0B0);
        return;
    }
    FUN_001fcfa0(D_00242F20, a0, 0xFF);
    v = D_00242F18;
    if (v != 0) {
        f = (int (*)(int, int))v;
        f(D_00242F1C, (int)D_00242F20);
    }
    FUN_001caf38(D_00242F20);
}
