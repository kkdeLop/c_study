/*
    链表
*/
#include <stdio.h>
#include <stdlib.h>

//定义一个链表的结构体
struct Node
{
    int data;//数据域
    struct Node *pNext;//指针域
};

struct Node * CreateList(void)
{
    int len;//用来存放有效节点个数
    int i;
    int val;//用来临时存放用户输入的结点的值

    //分配了一个不存放有效数据的头结点
    struct Node *pHead = (struct Node *)malloc(sizeof(struct Node));//头结点
    if(pHead == NULL)
    {
        printf("分配内存失败！\n");
        exit(-1);
    }
    struct Node *pTail = pHead;//尾指针
    pTail ->pNext = NULL; ////尾指针指向NULL

    printf("请输入您需要生成的链表节点的个数: len = ");
    scanf("%d", &len);

    for(i=0; i<len; i++)
    {
        printf("请输入第%d个节点的值: ", i+1);
        scanf("%d", &val);

        struct Node * pNew = (struct Node *)malloc(sizeof(struct Node));//新节点;每循环一次，通过malloc（）造一个节点
        if(pNew == NULL)//申请内存失败
        {
            printf("分配失败，程序终止！\n");
            exit(-1);
        }
        pNew -> data = val;//赋值
        pTail -> pNext = pNew;//尾指针指向新节点
        pNew -> pNext = NULL;//新节点的指针域为NULL
        pTail = pNew;//更新尾指针，使其指向新创建的节点
    }
    return pHead;
}

void TraverseList(struct Node *pHead)
{
    struct Node * p = pHead -> pNext;//p指向第一个结点
    while(p != NULL)//循环遍历链表
    {
        printf("%d", p->data);//输出数据域
        p = p ->pNext;//p指向下一个结点
    }
    printf("\n");
    return;
}

int main()
{
    struct Node * pHead = NULL;//pHead用来存放链表头结点的地址
    pHead = CreateList();//创建一个非循环单链表
    TraverseList(pHead);//遍历链表
    
    return 0;
}