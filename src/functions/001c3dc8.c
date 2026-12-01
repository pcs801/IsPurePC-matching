// FUNCTION: SLPM 0x001C3DC8  size 64  core 64  (null-guard tail call + conditional field clear)
extern char D_002683A8[];
extern void FUN_001c4708(char *a0);
void FUN_001c3dc8(char *a0)
{
    if (a0 == 0) {
        FUN_001c4708(D_002683A8);
        return;
    }
    if (*(signed char *)(a0 + 1) == 0) {
        *(int *)(a0 + 0x1C) = 0;
        *(int *)(a0 + 0x20) = 0;
        *(int *)(a0 + 0x24) = 0;
    }
}
