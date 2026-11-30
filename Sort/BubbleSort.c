//冒泡排序
#include <stdio.h>

int arr[10] = {10,5,6,1,9,2,7,8,3,4};

//函数声明
void BubbleSort(int* p,int len);

int main(void)
{
    for(int i = 0; i < 10; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");

    BubbleSort(arr,sizeof(arr) / sizeof(arr[0]));
    for(int i = 0; i < 10; i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;
}


void BubbleSort(int* p,int len)
{
    int i,j,temp;
    for(i = 0; i < len - 1; i++)
    {
        for(j = 0; j < len - i - 1; j++)
        {
            if(p[j] > p[j+1])
            {
                temp = p[j+1];
                p[j+1] = p[j];
                p[j] = temp;
            }
        }
    }
}