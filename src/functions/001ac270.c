// FUNCTION: SLPM 0x001AC270  (four-call family; 0x00205890 is GetThreadId in the original symbol table)
extern char D_863058[];
extern char D_863010[];
extern char D_01AC188[];
extern char D_862000[];
extern int FUN_00205890(void);
extern void FUN_00208eb0(int a0);
extern void FUN_00209a78(int a0, char *a1);
extern void FUN_00209b10(char *a0, int a1, char *a2, char *a3, int t0, int t1, char *t2);

void FUN_001ac270(void)
{
    char *p;
    int h;

    FUN_00208eb0(0);
    h = FUN_00205890();
    p = D_863058;
    FUN_00209a78(h, p);
    FUN_00209b10(D_863010, 0x80001101, D_01AC188, D_862000, 0, 0, p);
}
