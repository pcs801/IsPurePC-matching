// FUNCTION: SLPM 0x001E4FD8  size 104  core 104
// NEAR-MISS: ROM frame is 0x50 with 16-byte register slots (s0@0, s1@0x10, s2@0x20, s3@0x30, ra@0x40).
// ee-gcc produces a 0x30 frame with 8-byte slots - that is the registered 16-byte-slot wall.
extern void FUN_001e47e8(char *a0, int a1);

void FUN_001e4fd8(char *p, int a1, int a2, int a3, int t0)
{
    FUN_001e47e8(p, a2);
    FUN_001e47e8(p + 0x10, a2);
    FUN_001e47e8(p + 0x20, a3);
    FUN_001e47e8(p + 0x30, t0);
}
