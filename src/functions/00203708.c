// FUNCTION: SLPM 0x00203708  size 168  core 164
// slab/free-list 分配器：p[0x4C] 为空时先 FUN_00204da0(p, 4, 0x10) 建 4 槽桶表；
// 取 idx 槽的头节点，有则从链表摘下（head = node[0]），无则按 (1<<idx)*4+0x14 新建节点
// （node[1]=idx、node[2]=1<<idx）；最后 node[4]=0、node[3]=0 并返回节点。
// 要点：FUN_00204da0 的 a0 传对象基址 p；三处移位展开顺序按 ROM 写。
extern int FUN_00204da0(int a0, int a1, int a2);

int *FUN_00203708(int *p, int idx)
{
    int *head;
    int *node;
    int n;

    head = (int *)p[0x4C / 4];
    if (head == 0) {
        head = (int *)FUN_00204da0((int)p, 4, 0x10);
        p[0x4C / 4] = (int)head;
        if (head == 0)
            return 0;
    }
    node = (int *)*(int *)((char *)head + idx * 4);
    if (node != 0) {
        *(int *)((char *)head + idx * 4) = node[0];
    } else {
        n = ((1 << idx) << 2) + 0x14;
        node = (int *)FUN_00204da0((int)p, 1, n);
        if (node == 0)
            return 0;
        node[1] = idx;
        node[2] = 1 << idx;
    }
    node[4] = 0;
    node[3] = 0;
    return node;
}
