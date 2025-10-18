#include <stdio.h>
#include <math.h>
#include <stdlib.h>//rand() srand()
#include <time.h>//time()
/* 
    题目 1：判断一个整数是否为 “素数”（只能被 1 和自身整除的大于 1 的整数）。
    考点：for循环、if-else分支、循环终止条件优化（只需判断到√n）。
*/
#define PROBLEM 3

#if PROBLEM == 1

// 判断n是不是素数，但是效率太低-0.055 seconds
int IsPrime(int n)
{
    int i;

    //先处理特殊情况：n<=1一定不是素数
    if(n<=1)    return -1;

    // 从2开始，检查到n-1
    for(i=2; i<n-1; i++)
    {
        if(n%i == 0)//如果能整除，说明不是素数
        return 0;
    }
    return 1;//如果都不能整除，说明是素数
}

//优化函数范围，只检查到sqrt(n)
int IsPrime2(int n)
{
    int i;
    //n<=1 不是素数
    if(n<=1) return -1;

    //n=2 是素数
    if(n == 2) return 0;

    //n>2,且n为偶数 不是素数
    if(n>2 && n%2==0) return -1;

    //n>2,且n为奇数 如果能整除-不是素数
    int sqrtN = (int)sqrt(n);//0.054 seconds
    for(i=3; i<=sqrtN; i+=2)
    {
        if(n%i ==0) return -1;
    }

/*     for(i=3; i<=sqrt(n); i+=2)//0.084 seconds
    {
        if(n%i ==0) return -1;
    } */

    //其它情况，是素数
    return 0;
}

int main()
{
    int val, i;
    printf("请输入一个数字：");
    scanf("%d", &val);
    
    if(IsPrime2(val) == 0)   printf("%d是素数\n", val);
    else    printf("%d不是素数\n", val);
    return 0;
}

#elif PROBLEM == 2
/* 
    题目 2：计算 1~100 的和（用for循环）、1~100 内所有偶数的和（用while循环）、1~20 内所有奇数的乘积（用do-while循环）。
    考点：三种循环的区别与使用场景、累加 / 累乘逻辑。
*/

//计算 1~100 的和（用for循环）
int Sum()
{
    int sum,i;
    for(i=1; i<=100; ++i)
    {
        sum =i+sum;
    }
    return sum;
}

//1~100 内所有偶数的和（用while循环）
int SumOfEven()
{
    int i=2,sum=0;
    while(i<=100)
    {
        sum = sum+i;
        i+=2;
    }
    return sum;
}

//1~100 内所有奇数的乘积（用do-while循环）
int ProductOfOdd()
{
    int i=1;
    long long product=1;//乘积使用 long long 类型是因为 1~20 内奇数的乘积结果较大
    do{
        product = product * i;
        i+=2;
    }while(i<=20);

    return product;
}
int main()//0.052 seconds
{
    printf("1~100之和：%d\n", Sum());
    printf("1~100内所有偶数的和：%d\n", SumOfEven());
    printf("1~20 内所有奇数的乘积:%d\n", ProductOfOdd());
    return 0;
}

#elif PROBLEM == 3
/* 
    题目 3：实现 “猜数字游戏”：程序随机生成 1~100 的整数，用户输入猜测值，程序提示 “太大”“太小”，直到猜对（最多允许猜 7 次）。
    考点：rand()/srand()生成随机数、循环嵌套分支、计数逻辑。
*/
//猜数
int guessNumber(int secret)
{
    int guess;//用户猜数
    int count = 0;//猜数次数

    while(count<7)
    {
        printf("请输入猜测的数字：");
        scanf("%d", &guess);
        ++count;

        //判断猜测结果
        if(guess < secret) printf("太小了！你还有%d次机会\n", 7-count);
        else if(guess > secret) printf("太大了！你还有%d次机会\n", 7-count);
        else 
        {
            printf("恭喜，猜对了！答案就是%d。你用了%d次猜出了正确答案。\n", secret, count);
            return 0;//结束游戏
        }
    }
    if(count >=7)   printf("很遗憾，你已经用完了所有7次机会。正确答案是%d。\n", secret);
}
int main()
{
    int secret;//随机数
    int guess;//用户猜数
    int count = 0;//猜数次数

    //生成随机数
    srand((unsigned)time(NULL));//time()函数返回当前时间，作为种子数，srand()函数设置种子数
    secret = rand() % 100 + 1;//rand()生成一个随机数，利用取余限定在1~100

    //猜数
    guessNumber(secret);

    return 0;
}

#endif