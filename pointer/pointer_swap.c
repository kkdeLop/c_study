/*
    函数功能：指针_互换两个数字
*/

#include <stdio.h>

void swap(int * a,int * b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a =3;
    int b =5;
    swap(&a, &b);
    printf("a = %d, b = %d\n", a, b);
    return 0;
}