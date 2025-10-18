/* 
    函数功能：求1~某个数之间（包括该数）所有的素数，并将其输出
            利用两个函数实现功能
    与  func_prime_number2.c  相比，
        代码量更少，可重用性更高
*/

#include <stdio.h> 

//变量声明
_Bool IsPrime(int val);
void TraverseVal(int n);

int main()
{
    int val;
    int i;
    printf("请输入一个正整数：");
    scanf("%d", &val);

    TraverseVal(val);
    return 0;
}

//本函数功能是判断val是否是素数，是-1 不是-0
_Bool IsPrime(int val)
{
    int i;
    for(i=2; i<val; i++)
    {
        if(val%i==0)  break;
    }
    if(i == val) return 1;
    else return 0;
}


//本函数功能是把1~n之间所有素数在显示器上输出
void TraverseVal(int n)
{
    int i;
    for(i=2; i<=n; i++)
    {
        if(IsPrime(i) == 1) printf("%d  ", i);
    }
}