/*
    函数功能：判断一个数字是否为素数
    素数：只能被1和它本身整除
*/
#include <stdio.h>

//变量声明区
_Bool prime(int val);
void isprime(int val);

int main()
{
    int val;
    printf("请输入一个数字（输入0退出）：");
    while(1)
    {
        scanf("%d", &val);
        if(val == 0)    break;
        if(prime(val) == 1) printf("是素数！\n");
        else printf("不是素数！\n");  

        printf("请输入一个数字（输入0退出）：");
    }
    return 0;
}

// 使用 _Bool 替代 bool 类型，prime()函数功能单一，代码可重用性提高
_Bool prime(int val)//if(prime(val) == 1) ... else ...
{
    int n;
    for(n=2; n<val; n++)
    {
        if(val%n==0)
            break;
    }
    if(n == val)    return 1;
    else return 0;
}

//isprime()函数功能不单一
void isprime(int val)
{
    int n;
    for(n=2; n<val; n++)
    {
        if(val%n==0)
            break;
    }
    if(n == val)    printf("Yes!\n");
    else printf("No!\n");
    
}