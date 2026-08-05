#include <stdio.h>
#define MAXSIZE 100
typedef struct
{
    int data[MAXSIZE];
    int length;
} SeqList; // SeqList = 顺序表（Sequence List）

// 应用
    int main(void)
{

    SeqList L;
    L.length = 0;   // 初始化顺序表长度为0
    L.data[0] = 12; // 向顺序表中插入数据,存入第一个元素
    L.length++;     // 顺序表长度加1

    printf("顺序表第一个元素：%d\n", L.data[0]); // 输出顺序表第一个元素
    printf("当前长度：%d\n", L.length);          // 输出顺序表当前长度
    return 0;
}