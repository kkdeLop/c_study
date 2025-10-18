#include <stdio.h>

#define PROBLEM 2

#if PROBLEM == 1
/* 
    题目 1：定义一个Student结构体（包含学号、姓名、语文 / 数学 / 英语成绩），输入 3 个学生的信息，计算每个学生的平均分，并按平均分从高到低排序输出。
    考点：结构体定义与初始化、结构体数组、排序（基于结构体成员）。
*/

typedef struct Student
{
    int id;
    char name[10];
    float chinese, math, english;
    float average;
}Stu;

//接收数据
void printInitialScores(Stu * pstu, int len)
{
    int i;
    printf("已成功接收数据！\n");
    printf("学号\t姓名\t语文\t数学\t英语\t平均分\t\n");
    for(i=0; i<len; ++i)
    {
        printf("%d\t%s\t%.2f\t%.2f\t%.2f\t%.2f\t\n", 
            pstu[i].id, pstu[i].name, pstu[i].chinese, 
            pstu[i].math, pstu[i].english, pstu[i].average);
    }
}

//计算平均分
void AverageScore(Stu * pstu, int len)
{
    int i;
    for(i=0; i<len; ++i)
    {
        pstu[i].average = (pstu[i].chinese + pstu[i].math + pstu[i].english)/3;
    }
}
//按照平均分排序（选择排序）
void sortAverage(Stu * pstu, int len)
{
    int i,j;
    int maxIndex = 0;
    Stu temp;

    printf("正在按平均分排序...\n");
    for(i=0; i<len-1; ++i)// 最后一个元素无需再比较
    {
        maxIndex = i;
        for(j=i+1; j<len; ++j)//从i+1开始找更大值，减少比较次数
        {
            if(pstu[j].average > pstu[maxIndex].average)
            {
                maxIndex = j;
            }
        }
        temp = pstu[i];
        pstu[i] = pstu[maxIndex];
        pstu[maxIndex] = temp;//attention 不能用 temp = pstu[i].average;排序时只交换了学生的平均分（average 成员），而没有交换整个学生的完整信息。
    }
}

void outputScore(Stu * pstu, int len)
{
    int i;

    printf("学号\t姓名\t语文\t数学\t英语\t平均分\n");
    for(i=0; i<len; ++i)
    {
        printf("%d\t%s\t%.2f\t%.2f\t%.2f\t%.2f\n", pstu[i].id, pstu[i].name, pstu[i].chinese, pstu[i].math, pstu[i].english, pstu[i].average);
    }
}

int main()
{
    int i;
    const int N = 3;  // 学生数量 const-如果后续代码不小心写了 N = 4;，编译器会直接报错，避免逻辑错误（防止误修改）。
    Stu stu[N];//定义N个结构体数组

    //输入学生信息
    printf("请输入3个学生的信息：\n");
    // scanf("%d %s %f %f %f", &stu[0].id, &stu[0].name, &stu[0].chinese, &stu[0].math, &stu[0].english);//attention 此处使用stu[1]会造成数组越界（数组大小为 1，有效下标是 0）！！

    for(i=0; i<3; ++i)
    {
        printf("请输入第%d个学生的信息：\n", i+1);
        scanf("%d %9s %f %f %f", &stu[i].id, stu[i].name, 
            &stu[i].chinese, &stu[i].math, &stu[i].english);// %9s读取姓名时限制长度，避免溢出
    }

    //计算平均分
    AverageScore(stu, N);
    //显示接收到的数据
    printInitialScores(stu, N);
    //按平均分排序（从高到低）
    sortAverage(stu, N);
    //输出
    outputScore(stu, N);

    return 0;
}

#elif PROBLEM == 2
/* 
题目 2：定义一个Date结构体（年、月、日），编写函数判断该日期是否为合法日期（例如 2 月最多 28/29 天，4 月有 30 天等）。
考点：结构体作为函数参数、分支逻辑（判断月份天数、闰年）。
*/

typedef struct Date
{
    int year, month, day;
}Date;

//判断是否闰年 1-闰年 0-非闰年 -1-非法输入（PS：如果不需要对结构体数据进行修改，那么可以不传指针参数，可以传Date pdate）
int isValidYear(Date * pdate)
{
    if(pdate->year > 0)
    {
        if(pdate->year%4==0 && pdate->year%100!=0)//能被4整除但不能被100整除
        {
            return 1;//是闰年
        }
        else if(pdate->year % 400 == 0) return 1;//是闰年
        else return 0;//不是闰年
    }
    else
    {
        return -1;
    }
}

//1-合法 0-非法
int isValidDate(Date * pdate)
{
    //检验年份
    if(isValidYear(pdate) == -1)   return 0;//年份非法

    //检验月份
    if(pdate->month<1 || pdate->month >12)  return 0;//月份非法

    //检验日期
    if(pdate->month==1 || pdate->month==3 || pdate->month==5 || pdate->month==7 || pdate->month==8 || pdate->month==10 || pdate->month==12)
    {
        return (pdate->day>=1 && pdate->day<=31)? 1:0;
    }
    else if(pdate->month==4 || pdate->month==6 || pdate->month==9 || pdate->month==11)
    {
        return (pdate->day>=1 && pdate->day<=30)? 1:0;
    }
    else if(pdate->month == 2)
    {
        int maxday;
        maxday = (isValidYear(pdate) == 1)? 29:28;
        return (pdate->day>=1 && pdate->day<=maxday)? 1:0;
    }

}

int main()
{
    Date testDate;
    printf("请输入日期：\n");
    scanf("%d %d %d", &testDate.year, &testDate.month, &testDate.day);

    //判断日期是否合法
    if(isValidDate(&testDate) == 1) printf("%d年%d月%d日，日期合法！\n", testDate.year, testDate.month, testDate.day);
    else printf("日期非法！\n");
    return 0;
}
#endif