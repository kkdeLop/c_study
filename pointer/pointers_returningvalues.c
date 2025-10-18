/*
    函数功能：利用指针返回多个值
*/

#include <stdio.h>
//该函数可返回数组的最大值、最大值出现的次数
void FindMaxAndCount(int * max, int * count, int * array, int len)
{
    int i;
    *max = array[0];
    *count = 1;
    for(i=1; i<len; i++)
    {
        if(array[i] > *max)
        {
            *max = array[i];
            *count = 1;
        }
        else if(array[i] == *max)
        {
            *count = *count +1; 
        }
    }

}
int main()
{
    int a[] = {13,2,30,5,4,30};
    int Max;
    int Count;

    FindMaxAndCount(&Max, &Count, a, sizeof(a)/sizeof(int));
    
    printf("Max = %d, Count = %d\n", Max, Count);
    return 0;
}