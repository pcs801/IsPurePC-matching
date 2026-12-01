// FUNCTION: SLPM 0x00117978  size 192  core 192
extern char *D_00270CAC;
extern void FUN_00123568(void *a0);
extern void FUN_00128178(void *a0);
extern void FUN_0012db00(void);
extern void FUN_0011fc28(void);
extern void FUN_00123a78(void);
extern void FUN_00128180(void);
extern void FUN_00128420(void);
extern void FUN_00131578(void);
extern void FUN_0013ed18(void);
extern void FUN_0012d280(void);
extern void FUN_0012d378(void);
extern void FUN_0012d680(void);

void FUN_00117978(void)
{
    char *p = D_00270CAC;
    int i;

    *(int *)(p + 21216) = 60;
    for (i = 4; i >= 0; i--) {
        *(int *)(p + 21228 + i * 112 + 8) = 0xFFFF;
        *(int *)(p + 21228 + i * 112 + 4) = -1;
        *(int *)(p + 21228 + i * 112) = -1;
    }
    FUN_00123568(p + 0x3553C);
    FUN_00128178(p + 0x3B7D4);
    FUN_0012db00();
    FUN_0011fc28();
    FUN_00123a78();
    FUN_00128180();
    FUN_00128420();
    FUN_00131578();
    FUN_0013ed18();
    FUN_0012d280();
    FUN_0012d378();
    FUN_0012d680();
}
