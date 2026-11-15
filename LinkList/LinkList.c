//创建一个单链表，并实现相关功能
#include <stdio.h>
#include <stdlib.h>

#define Elemtype int

//链表节点结构体
typedef struct Node
{
    struct Node* next;
    Elemtype data;
}NODE,*PNODE;


//函数声明
PNODE Link_List_Init(void);
void Head_Insert(PNODE p, Elemtype value);
void Tail_Insert(PNODE p, Elemtype value);
void Specific_Insert(PNODE p, Elemtype location, Elemtype value);
void Delete_Node(PNODE p, Elemtype location, Elemtype* value);
void Traverse(PNODE p);
void Get_LinkList_Length(PNODE p, int* length);
int Acquire_LinkList_Length(PNODE p);
bool Is_Empty(PNODE p);
void Delete_LinkList(PNODE p);


int main(void)
{
    PNODE pHead = Link_List_Init();
    int length;

    Tail_Insert(pHead,100);
    Tail_Insert(pHead,200);
    Tail_Insert(pHead,300);

    length = Acquire_LinkList_Length(pHead);
    printf("%d\n",length);

    Delete_LinkList(pHead);

    length = Acquire_LinkList_Length(pHead);
    printf("%d\n",length);

    Tail_Insert(pHead,100);
    Tail_Insert(pHead,200);
    Tail_Insert(pHead,300);
    
    length = Acquire_LinkList_Length(pHead);
    printf("%d\n",length);

    return 0;
}


/**
 * @brief 初始化单链表
 * @retval 无
 */
PNODE Link_List_Init(void)
{
    PNODE pHead = (PNODE)malloc(sizeof(NODE));
    pHead->next = NULL;
    pHead->data = 0;

    return pHead;
}


/**
 * @brief 插入一个新节点（使用头插法：每次插入的节点在头节点之后，其它节点之前）
 * @param p 链表头结点指针
 * @param value 待插入的数据
 * @retval 无
 */
void Head_Insert(PNODE p, Elemtype value)
{
    PNODE pNew = (PNODE)malloc(sizeof(NODE));
    pNew->data = value;
    pNew->next = p->next;
    p->next = pNew;
}


/**
 * @brief 插入一个新节点（使用尾插法：每次插入的节点在链表末尾）
 * @param p 链表头结点指针
 * @param value 待插入的数据
 * @retval 无
 */
void Tail_Insert(PNODE p, Elemtype value)
{
    PNODE pEnd = p;
    PNODE pNew = (PNODE)malloc(sizeof(NODE));
    pNew->data = value;
    pNew->next = NULL;
    while(pEnd->next != NULL)
    {
        pEnd = pEnd->next;
    }
    pEnd->next = pNew;
}


/**
 * @brief 插入一个新节点（在指定位置插入）
 * @param p 链表头结点指针
 * @param location 第几个节点位置
 * @param value 待插入的数据
 * @retval 无
 */
void Specific_Insert(PNODE p, Elemtype location, Elemtype value)
{
    PNODE ptr = p;
    PNODE pNew = (PNODE)malloc(sizeof(NODE));
    int length = Acquire_LinkList_Length(p);
    int CNT = 0;
    if(location < 1 || location >= (length + 2))
    {
        printf("插入位置不合法！\n");
        return;
    }
    else 
    {
        while(--location)
        {
            ptr = ptr->next;
        }
        pNew->data = value;
        pNew->next = ptr->next;
        ptr->next = pNew;
    }
}


/**
 * @brief 删除指定节点
 * @param p 链表头节点指针
 * @param location 第几个节点位置
 * @param value 删除节点值的存放地址
 * @retval 无
 */
void Delete_Node(PNODE p, Elemtype location, Elemtype* value)
{
    PNODE ptr = p;
    int length = Acquire_LinkList_Length(p);
    if(location < 1 || location > length)
    {
        printf("删除位置不合法！\n");
        return;
    }
    else 
    {
        while(--location)
        {
            ptr = ptr->next;
        }
        PNODE ptemp = ptr->next;
        ptr->next = ptr->next->next;
        *value = ptemp->data;
        free(ptemp);
    }
}


/**
 * @brief 遍历整个链表
 * @param p 链表头结点指针
 * @retval 无
 */
void Traverse(PNODE p)
{
    PNODE ptr = p->next;
    while(ptr != NULL)
    {
        printf("%d ",ptr->data);
        ptr = ptr->next;
    }
}


/**
 * @brief 获取链表的长度
 * @param p 链表头节点指针
 * @param length 链表的长度
 * @retval 无
 */
void Get_LinkList_Length(PNODE p, int* length)
{
    int len = 0;
    while(p->next != NULL)
    {
        len++;
        p = p->next;
    }
    *length = len;
}


/**
 * @brief 获取链表的长度
 * @param p 链表头节点指针
 * @retval 链表的长度
 */
int Acquire_LinkList_Length(PNODE p)
{
    int len = 0;
    while(p->next != NULL)
    {
        len++;
        p = p->next;
    }
    return len;
}


/**
 * @brief 判断链表是否为空
 * @param p 链表头结点指针
 * @retval true表示空，false表示未空
 */
bool Is_Empty(PNODE p)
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
 * @brief 释放整个链表
 * @param p 链表头节点指针
 * @retval 无
 */
void Delete_LinkList(PNODE p)
{
    PNODE ptr = p;
    PNODE qtr = p->next;
    while(qtr != NULL)
    {
        ptr = qtr;
        qtr = qtr->next;
        free(ptr);
    }
    p->next = NULL;
}