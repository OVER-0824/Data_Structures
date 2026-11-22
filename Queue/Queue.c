//实现一个循环队列并实现相关功能
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define Elemtype int
#define MAXSIZE 100

typedef struct Queue
{
    Elemtype data[MAXSIZE];
    Elemtype front;
    Elemtype rear;
}QUEUE,*PQUEUE;

//函数声明
void Queue_Init(PQUEUE p);
void EnQueue(PQUEUE p, Elemtype value);
void DeQueue(PQUEUE p, Elemtype* value);
void Get_Head(PQUEUE p, Elemtype* value);
bool Queue_Is_Empty(PQUEUE p);
bool Queue_Is_Full(PQUEUE p);
void Traverse(PQUEUE p);


int main(void)
{
    QUEUE queue;
    Queue_Init(&queue);

    Elemtype value1;
    Elemtype value2;
    Elemtype value3;

    //入队
    EnQueue(&queue,100);
    EnQueue(&queue,200);
    EnQueue(&queue,300);
    EnQueue(&queue,400);
    EnQueue(&queue,500);

    Traverse(&queue);

    //出队
    DeQueue(&queue,&value1);
    DeQueue(&queue,&value2);
    DeQueue(&queue,&value3);

    Traverse(&queue);

    return 0;
}


/**
 * @brief 初始化队列
 * @param p 指向队列对象的指针
 * @retval 无
 */
void Queue_Init(PQUEUE p)
{
    p->front = 0;
    p->rear = 0;
}


/**
 * @brief 入队
 * @param p  指向队列对象的指针
 * @param value 入队元素
 * @retval 无
 */
void EnQueue(PQUEUE p, Elemtype value)
{
    if(Queue_Is_Full(p))
    {
        return;
    }
    else 
    {
        p->data[p->rear] = value;
        p->rear = ((p->rear + 1) % MAXSIZE);
    }
}


/**
 * @brief 出队
 * @param p  指向队列对象的指针
 * @param value 出队元素存储地址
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
        *value = p->data[p->front];
        p->front = ((p->front + 1) % MAXSIZE);
    }
}


/**
 * @brief 获取队头元素
 * @param p 指向队列对象的指针
 * @param value 出队元素存储地址
 * @retval 无
 */
void Get_Head(PQUEUE p, Elemtype* value)
{
    if(Queue_Is_Empty(p))
    {
        return;
    }
    else 
    {
        *value = p->data[p->front];
    }
}


/**
 * @brief 判断队列是否为空
 * @param p 指向队列对象的指针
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
 * @brief 判断队列是否已满
 * @param p 指向队列对象的指针
 * @retval true表示已满，false表示未满
 */
bool Queue_Is_Full(PQUEUE p)
{
    if((p->rear + 1) % MAXSIZE == p->front)
    {
        return true;
    } 
    else 
    {
        return false;
    }
}


/**
 * @brief 遍历整个队列
 * @param p 指向队列对象的指针
 * @retval 无
 */
void Traverse(PQUEUE p)
{
    if(Queue_Is_Empty(p))
    {
        return;
    }
    else 
    {
        for(int i = p->front; i != p->rear; i++)
        {
            printf("%d ",p->data[i]);
        }
        printf("\n");
    }
}