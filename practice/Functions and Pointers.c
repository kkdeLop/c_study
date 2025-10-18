#include <stdio.h>
#include <math.h>//sqrt()

#define PROBLEM 3

#if PROBLEM == 1
/* 
    题目 1：用函数实现 “两数交换”（必须用指针，避免值传递无法修改实参的问题）。
    考点：指针作为函数参数、地址传递的本质。
*/
void swap(int * a, int *b)
{
    int temp;
    temp = * a;
    * a = * b;
    * b = temp;
}
int main()
{
    int a=87, b=5;
    printf("交换前：a=%d, b=%d\n", a, b);
    swap(&a, &b);
    printf("交换后：a=%d, b=%d\n", a, b);
    return 0;
}

#elif PROBLEM == 2
/* 
题目 2：编写一个函数int sum_array(int arr[], int n)，计算数组arr（长度为n）所有元素的和，并在main函数中调用验证。
考点：数组作为函数参数（本质是指针）、函数返回值。
*/
int sum_array(int arr[], int n)
{
    int sum=0;
    int i;
    for(i=0; i<n; ++i)
    {
        sum = arr[i] + sum;//sum += arr[i];
    }
    return sum;
}

int main()
{
    int b[] = {1, 39, 5, 7, 9};
    int c[] = {10};
    int d[] = {};

    sum_array(b, 5);
    printf("数组所有元素和为：%d\n", sum_array(b, 5));

    // 验证空数组或单元素数组
    sum_array(c, 1);
    printf("数组{10}的和为：%d\n", sum_array(c, 1));

    sum_array(d, sizeof(d)/sizeof(d[0]));
    printf("空数组的和为：%d\n", sum_array(d, sizeof(d)/sizeof(d[0])));
    return 0;
}

#elif PROBLEM == 3
/* 
题目 3：用函数实现 “判断素数”，并在main函数中调用该函数，输出 1~100 内所有素数（每行输出 5 个）。
考点：函数封装、函数调用、循环控制格式输出。
*/
//判断素数
int isPrime(int n)
{
    int i;

    //n<=1 的数不是素数
    if(n <= 1)  return 0;

    //n=2 是素数
    if(n ==2)   return 1;

    //n>2 偶数，不是素数
    if(n>2 && n%2 == 0) return 0;

    //n>2 奇数，判断是否是素数
    int sqrtN = sqrt(n);
    for(i=3; i<=sqrtN; i+=2)
    {
        if(n%i == 0)
        return 0;
    }
    //除此之外，都是素数
    return 1;
}
//遍历输出
void traverse(int n)
{
    int i;
    int count = 0;
    for(i=2; i<=n; ++i)
    {
        if(isPrime(i) == 1)// 仅当是素数时才处理
        {
            printf("%d ", i);
            ++count;
            if(count == 5)// 仅当是素数时才判断，输出5个素数后换行并重置计数
            {   
                printf("\n");
                count = 0;
            }
        }

    }
}

int main()
{
    traverse(23);
    return 0;
}

#endif