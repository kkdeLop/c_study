/*
    函数目标：确定一个一维数组，需要几个参数？
    函数功能：利用函数输出数组
*/

#include <stdio.h>

void print_array(int * pArr, int len)//数组的地址和长度
{
    int i;
    for(i=0; i<len; i++)
    {
        printf("%d  ", *(pArr+i));//*(pArr+i) 等价于 pArr[i]，也等价于b[i]
    }

}
int main()
{    
    int a[5] = {1,2,3,4,5};//a是数组名，5是数组元素个数，元素就是变量，a[0]--a[4]
    int b[6] = {-1,-2,-3,4,5,-6};
    print_array(b, sizeof(b)/sizeof(b[6]));//a是 int* 类型
    return 0;
}