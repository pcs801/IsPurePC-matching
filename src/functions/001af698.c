// FUNCTION: SLPM 0x001AF698  size 56  core 56  (calls: init, work, finish; returns work result)
extern void FUN_001af7d0(void);
extern int FUN_001af6d0(char *a0);
extern void FUN_001af7e8(void);
int FUN_001af698(char *a0)
{
    int r;
    FUN_001af7d0();
    r = FUN_001af6d0(a0);
    FUN_001af7e8();
    return r;
}
