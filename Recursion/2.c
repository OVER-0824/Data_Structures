//使用递归方式求斐波那契数列第n项的值
//1 1 2 3 5 8 13 21 34
#include <stdio.h>

//函数声明
int func(int n);

int main(void)
{
    int sum = 0;
    sum = func(7);
    printf("%d\n",sum);

    return 0;
}


/**
 * @brief 求斐波那契数列第n项的值
 * @param n 位数
 * @retval 斐波那契数列的第n项的值
 */
int func(int n)
{
    if(n == 1 || n == 2)
    {
        return 1;
    }
    else if(n > 2)
    {
        return (func(n - 1) + func(n - 2));
    }
}