/*
    静态变量不能跨函数使用
*/
#include <stdio.h>
void f(int ** q)
{
    int i = 10;
    * q = &i; //* q = p,p为地址
}


int main()
{
    int * p;
    f(&p);//该函数执行完后，i和q都释放了（出栈）
    printf("%d\n", *p);//本语句语法没有问题，但逻辑上有问题。内存越界。
    return 0;
}