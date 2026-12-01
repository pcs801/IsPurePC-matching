// FUNCTION: SLPM 0x001C1D98  size 48  core 44  (busy delay loop, step 0x20)
void FUN_001c1d98(void)
{
    int v;
    v = 0x1FFF;
    v -= 0x20;
    while (v >= 0)
        v -= 0x20;
}
