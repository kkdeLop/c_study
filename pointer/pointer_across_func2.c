/*
    动态内存可以跨函数使用
*/

#include <stdio.h> 
#include <malloc.h>
void f(int ** q)
{
    * q = (int *)malloc(sizeof(int));//*q = p; sizeof(数据类型) 返回值是该数据类型所占的字节数
    ** q = 5;//动态内存没有手动释放，函数结束后存在
}
int main()
{
    int * p;
    f(&p);
    printf("%d\n", *p);//(int *)malloc(sizeof(int))动态分配的字节是在堆里分配（动态内存）的，函数终止的时候（静态内存出栈）就不会释放
    return 0;
}