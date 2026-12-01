extern int FUN_0012d980(int a0, int a1);
extern void FUN_00102078(int a0);
extern int FUN_0012da38(int a0);
extern void FUN_00101960(void);

void FUN_0012db30(int a0, int a1)
{
    int flag = 0;

    while (FUN_0012d980(a0, a1) != 0)
        FUN_00102078(0);
    while (FUN_0012da38(flag) != 0) {
        FUN_00101960();
        FUN_00102078(0);
        flag = -1;
    }
}
