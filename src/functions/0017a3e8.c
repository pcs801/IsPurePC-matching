// FUNCTION: SLPM 0x0017A3E8  size 448  core 448  (splat merged two functions)
//  0x17A3E8: FUN_0017c040(0x40, 0x40, 0x1E, 0x1E)   (four constant args, tail sibcall)
//  0x17A410: 0x70-frame body (s0-s7), six calls - needs its own pass
extern void FUN_0017c040(int a0, int a1, int a2, int a3);

void FUN_0017a3e8(void)
{
    FUN_0017c040(0x40, 0x40, 0x1E, 0x1E);
}
