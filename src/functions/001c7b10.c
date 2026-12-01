extern void FUN_001fc8c0(void *p, int a1);
extern void FUN_001fc4c0(void *p, int a1);
extern void FUN_001d3398(void *p);

void FUN_001c7b10(int a0, int a1)
{
    char buf[64];

    FUN_001fc8c0(buf, a0);
    FUN_001fc4c0(buf, a1);
    FUN_001d3398(buf);
}
