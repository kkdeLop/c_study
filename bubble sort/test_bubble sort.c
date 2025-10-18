/*
    函数功能：冒泡排序
*/
#include <stdio.h>

void sort(int * pArr, int len)
{
    //升序
    int i,j;
    int temp;

    for(i=0; i<len-1; ++i)
    {
        for(j=0; j<len-1-i; ++j)
        {
            if(pArr[j] > pArr[j+1])
            {
                temp = pArr[j];
                pArr[j] = pArr[j+1];
                pArr[j+1] = temp;
            }
        }
    }
}
int main()
{
    int a[6] = {10, 2, 8, -8, 11,0};
    int i= 0;

    sort(a, 6);// 首地址，数组个数

    for(i=0; i<6; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    
    return 0;
}