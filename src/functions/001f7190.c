extern int FUN_001f7170(int a0);

void FUN_001f7190(int a0)
{
    char *p;

    p = (char *)a0;
    p[7] = FUN_001f7170(*(unsigned char *)(p + 7));
    p[6] = FUN_001f7170(*(unsigned char *)(p + 6));
    p[5] = FUN_001f7170(*(unsigned char *)(p + 5));
    p[3] = FUN_001f7170(*(unsigned char *)(p + 3));
    p[2] = FUN_001f7170(*(unsigned char *)(p + 2));
    p[1] = FUN_001f7170(*(unsigned char *)(p + 1));
}
