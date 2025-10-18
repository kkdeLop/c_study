/*
    函数功能：求1~某个数之间（包括该数）所有的素数，并将其输出
    用一个函数判断一个数字是否为素数
    优点：
    1. 代码可读性更好
    2. 可重用性比较高

    缺点：
    可重用性仍然不是很高，如果求1~1000，那么函数会调用1000次，效率较低
*/
#include <stdio.h> 

//变量声明
_Bool IsPrime(int val);

int main()
{
    int val;
    int i;
    printf("请输入一个正整数：");
    scanf("%d", &val);

    for(i=2; i<val; i++)
    {
        if(IsPrime(i)) printf("%d  ", i);
    }

    return 0;
}
//判断一个数是否为素数的同时，返回一个信号
_Bool IsPrime(int val)
{
    int i,j;
    for(i=2; i<val; i++)
    {
        for(j=2; j<i; j++)
        {
            if(i%j==0)  break;
        }
        if(j == i) return 1;
        else return 0;
    }
}

/* 该函数功能不单一
int IsPrime1(int val)
{
    int i,j;
    for(i=2; i<val; i++)
    {
        for(j=2; j<i; j++)
        {
            if(i%j==0)  break;
        }
        if(j == i) printf("%d  ", i);
    }
    return 0;
}
*/