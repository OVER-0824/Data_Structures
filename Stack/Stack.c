//创建一个栈并实现相关功能
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define Elemtype int

typedef struct Stack
{
    struct Stack* next;
    Elemtype data;
}STACK,*PSTACK;

//函数声明
PSTACK Creat_Stack(void);
void Push(PSTACK p, Elemtype value);
void Pop(PSTACK p, Elemtype* value);
void Get_Top_Value(PSTACK p, Elemtype* value);
bool Stack_Is_Empty(PSTACK p);
void Traverse(PSTACK p);

int main(void)
{
    Elemtype value1;
    Elemtype value2;
    Elemtype value3;
    Elemtype ptop_value;

    PSTACK p = Creat_Stack();

    Push(p,100);
    Push(p,200);
    Push(p,300);
    Push(p,400);

    Traverse(p);

    Pop(p,&value1);
    Pop(p,&value2);
    Pop(p,&value3);
    printf("%d ",value1);
    printf("%d ",value2);
    printf("%d ",value3);

    printf("\n");

    Get_Top_Value(p,&ptop_value);
    printf("%d ",ptop_value);
}


/**
 * @brief 初始化栈
 * @retval 栈顶指针
 */
PSTACK Creat_Stack(void)
{
    PSTACK p = (PSTACK)malloc(sizeof(STACK));
    p->next = NULL;
    p->data = 0;
    return p;
}


/**
 * @brief 压栈
 * @param p 栈顶指针
 * @param value 压栈元素的值
 * @retval 无
 */
void Push(PSTACK p, Elemtype value)
{
    PSTACK pNew = (PSTACK)malloc(sizeof(STACK));
    pNew->data = value;
    pNew->next = p->next;
    p->next = pNew;
}


/**
 * @brief 出栈
 * @param p 栈顶指针
 * @param value 指针：用于保存出栈元素的值
 * @retval 无
 */
void Pop(PSTACK p, Elemtype* value)
{
    if(Stack_Is_Empty(p))
    {
        return;
    }
    else 
    {
        *value = p->next->data;
        PSTACK free_ptr = p->next;
        p->next = p->next->next;
        free(free_ptr);
    }
}


/**
 * @brief 获取栈顶元素
 * @param p 栈顶指针
 * @param value 用于存储栈顶元素
 */
void Get_Top_Value(PSTACK p, Elemtype* value)
{
    if(Stack_Is_Empty(p))
    {
        return;
    }
    else 
    {
        *value = p->next->data;
    }
}


/**
 * @brief 判断栈是否为空
 * @retval true表示空，false表示未空
 */
bool Stack_Is_Empty(PSTACK p)
{
    if(p->next == NULL)
    {
        return true;
    }
    else
    {
        return false;
    }
}


/**
 * @brief 遍历整个栈
 * @param p 栈顶指针
 * @retval 无
 */
void Traverse(PSTACK p)
{
    if(Stack_Is_Empty(p))
    {
        return;
    }
    else
    {
        PSTACK q = p->next;
        while(q != NULL)
        {
            printf("%d ",q->data);
            q = q->next;
        }
    }
    printf("\n");
}