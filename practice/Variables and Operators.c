#include <stdio.h>
// 定义宏来选择要运行的题目（只需要修改这里）
#define PROBLEM 3  // 1=题目1，2=题目2，3=题目3...

/* 
    题目 1：输入一个三位数，分别输出它的个位、十位、百位数字（例如输入 123，输出 3、2、1）。
    考点：算术运算符（/整除、%取余）、输入输出（scanf/printf）。
*/
#if PROBLEM == 1

int main()
{
    int val;

    printf("输入一个三位数：");
    scanf("%d", &val);

    printf("个位：%d\n", val % 10);
    printf("十位：%d\n", val / 10 % 10);
    printf("百位：%d\n", val / 100);

    return 0;

}

/* 
    题目 2：编写程序，将华氏温度转换为摄氏温度，公式：C = 5*(F-32)/9（F 为华氏温度，C 为摄氏温度）。
    考点：浮点型变量（float/double）、表达式计算。
*/
#elif PROBLEM == 2
int main()
{
    float F, C;
    printf("请输入华氏温度：");
    scanf("%f", &F);

    C = 5*(F-32)/9;
    printf("摄氏度为:%.2f\n", C);
    return 0;
}

#elif PROBLEM ==3
/* 
    题目 3：输入两个整数 a 和 b，输出 a+b、a-b、a*b、a/b（整除）、a% b（取余）的结果（注意处理 b=0 的错误提示）。
    考点：运算符优先级、分支判断（if）、错误处理（包含输入格式错误和除数为 0 的两种错误提示。）。
*/
int main()
{
    int a,b;
    int ret;
    printf("请输入两个整数：");
    ret = scanf("%d%d", &a, &b);
    if(ret != 2)
    {
        printf("输入错误，请输入两个整数！\n");
        return 1;//return 非0值：表示程序异常结束（执行过程中出现错误），具体数值可用于区分不同错误类型（通常非 0 即可，习惯用 1 表示通用错误）
    }

    printf("a+b= %d\n", a+b);
    printf("a-b= %d\n", a-b);
    printf("a*b= %d\n", a*b);
    if(b == 0)  printf("error!\n");
    else
    {
        printf("a/b= %d\n", a/b);
        printf("a%%b= %d\n", a%b);// 用%%输出%符号
    }
    return 0;
}

#endif