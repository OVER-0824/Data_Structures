//创建一个链式队列并实现相关功能
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define Elemtype int

typedef struct Node
{
    Elemtype data;
    struct Node* next;
}NODE,*PNODE;

typedef struct Queue
{
    PNODE front;
    PNODE rear;
}QUEUE,*PQUEUE;

//函数声明
PQUEUE LinkQueue_Init(void);
void EnQueue(PQUEUE p, Elemtype value);
void DeQueue(PQUEUE p, Elemtype* value);
Elemtype GetFront(PQUEUE p);
bool Queue_Is_Empty(PQUEUE p);
void Traverse(PQUEUE p);


int main(void)
{
    PQUEUE p = LinkQueue_Init();

    Elemtype value1;
    Elemtype value2;
    Elemtype value3;
    Elemtype FrontValue;

    //入队
    EnQueue(p,100);
    EnQueue(p,200);
    EnQueue(p,300);
    EnQueue(p,400);
    EnQueue(p,500);

    Traverse(p);

    //出队
    DeQueue(p,&value1);
    DeQueue(p,&value2);
    DeQueue(p,&value3);

    //获取队头元素
    FrontValue = GetFront(p);
    printf("%d\n",FrontValue);
    Traverse(p);

    return 0;
}


/**
 * @brief 链式队列初始化
 * @retval front，rear指针结构体地址
 */
PQUEUE LinkQueue_Init(void)
{
    PQUEUE p = (PQUEUE)malloc(sizeof(QUEUE));
    PNODE node = (PNODE)malloc(sizeof(NODE));
    node->data = 0;
    node->next = NULL;
    p->front = node;
    p->rear = node;
    return p;
}


/**
 * @brief 入队
 * @param p front，rear指针结构体地址
 * @param value 入队元素的值
 * @retval 无
 */
void EnQueue(PQUEUE p, Elemtype value)
{
    PNODE pNew = (PNODE)malloc(sizeof(NODE));
    pNew->data = value;
    p->rear->next = pNew;
    p->rear = pNew;
    pNew->next = NULL;
}


/**
 * @brief 出队
 * @param p front，rear指针结构体地址
 * @param value 出队元素保存地址
 * @retval 无
 */
void DeQueue(PQUEUE p, Elemtype* value)
{
    if(Queue_Is_Empty(p))
    {
        return;
    }
    else
    {
        PNODE ptemp = p->front->next;
        *value = ptemp->data;
        p->front->next = ptemp->next;
        if(p->rear == ptemp)
        {
            p->rear = p->front;
        }
        free(ptemp);  
    }
}


/**
 * @brief 获取队头元素
 * @param p front，rear指针结构体地址
 * @retval 队头元素的值
 */
Elemtype GetFront(PQUEUE p)
{
    if(Queue_Is_Empty(p))
    {
        return 0;
    }
    else 
    {
        return (p->front->next->data);
    }
}


/**
 * @brief 判断队列是否未空
 * @param p front，rear指针结构体地址
 * @retval true表示空，false表示未空
 */
bool Queue_Is_Empty(PQUEUE p)
{
    if(p->front == p->rear)
    {
        return true;
    }
    else 
    {
        return false;
    }
}


/**
 * @brief 遍历队列
 * @param p front，rear指针结构体地址
 * @retval 无
 */
void Traverse(PQUEUE p)
{
    if(Queue_Is_Empty(p))
    {
        printf("队列为空！");
        return;
    }
    else 
    {
        PNODE ptemp = p->front;
        while(ptemp->next != NULL)
        {
            printf("%d ",ptemp->next->data);
            ptemp = ptemp->next;
        }
        printf("\n");
    }
}

