// FUNCTION: SLPM 0x001BE878  size 48  core 44  (busy delay loop, step 0x20)
void FUN_001be878(void)
{
    int v;
    v = 0x3FFF;
    v -= 0x20;
    while (v >= 0)
        v -= 0x20;
}
