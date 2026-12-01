// FUNCTION: SLPM 0x001CB668  size 64  core 60  (t478 MATCH form)
// the table address must be written out three times so ee-gcc recomputes it
extern char D_865BE0[];

void FUN_001cb668(int idx)
{
    if (*(int *)(D_865BE0 + idx * 8) != 0)
        ((void (*)(int))(*(int *)(D_865BE0 + idx * 8)))(
            *(int *)(D_865BE0 + idx * 8 + 4));
}
