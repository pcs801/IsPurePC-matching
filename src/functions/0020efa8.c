// FUNCTION: SLPM 0x0020EFA8  size 40  core 40
extern int FUN_00205db0(int a0);

int FUN_0020efa8(void)
{
    return (FUN_00205db0(4) & 0x10000) > 0;
}
