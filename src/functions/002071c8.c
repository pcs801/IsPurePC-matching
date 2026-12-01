int FUN_002071c8(int v)
{
    while ((*(unsigned int *)0x0FFFF130 & 0x8000) != 0)
        ;
    *(char *)0x0FFFF180 = (char)v;
    return v;
}
