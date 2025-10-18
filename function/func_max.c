#include <stdio.h>
//寻找并处理最大值
void max1(int i, int j)
{
    if(i>j)
        printf("%d\n",i);
    else
        printf("%d\n",j);
}

//把最大值交给主函数处理
int max2(int i, int j)
{
    if(i>j)
        return i;
    else
        return j;
}

int main(void)
{
    int a,b,c,d,e,f;
    a=1, b=2, c=3, d=9, e=-5, f=100;//逗号表达式，从左往右执行，结果为最后一个表达式

    printf("%d\n", max2(a,b));
    max1(c,d);

    return 0;
}