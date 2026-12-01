// FUNCTION: SLPM 0x0018FB80  size 216  core 212
// 9 连调用 + 尾调：三色设置 FUN_00108478 与四个阶段函数交替，最后尾调 FUN_00108478(0xFF,0xFF,0)。
// 参数：a0 目标、a1 保留到 FUN_0018fe18 第 2 参、a2 第 3 参、a3 第 4 参、a4 第 5 参。
extern int FUN_00108478(int a0, int a1, int a2);
extern void FUN_0018f098(int a0);
extern void FUN_0018f1f8(int a0);
extern void FUN_0018fe18(int a0, int a1, int a2, int a3, int a4);
extern void FUN_0018ff60(int a0);
extern void FUN_0018f390(int a0);

void FUN_0018fb80(int a0, int a1, int a2, int a3, int a4)
{
    FUN_00108478(0xFF, 0xFF, 0xFF);
    FUN_0018f098(a0);
    FUN_00108478(0xFF, 0, 0);
    FUN_0018f1f8(a0);
    FUN_00108478(0, 0xFF, 0);
    FUN_0018fe18(a0, a1, a2, a3, a4);
    FUN_00108478(0, 0, 0xFF);
    FUN_0018ff60(a0);
    FUN_0018f390(a0);
    FUN_00108478(0xFF, 0xFF, 0);
}
