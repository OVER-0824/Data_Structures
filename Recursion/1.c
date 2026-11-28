//使用递归的方式计算出1到n的和
#include <stdio.h>

//函数声明
int func(int n);


int main(void)
{
    int sum = 0;
    sum = func(100);
    printf("%d\n",sum);

    return 0;
}


/**
 * @brief 计算1到n的和
 * @param n 整数n
 * @retval 1到n的和
 */
int func(int n)
{
    if(n == 1)
    {
        return n;
    }
    else if(n > 1)
    {
        return (n + func(n - 1));
    }
}