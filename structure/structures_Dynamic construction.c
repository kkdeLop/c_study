/*
    函数名称：学生管理系统
    函数功能：动态存放学生信息的结构体数组，并进行排序
*/

#include <stdio.h>
#include <malloc.h>

struct Student
{
    int age;
    float score;
    char name[100];
};

void receiveStudentData(int len, struct Student * pArr)
{
    int i;
    
    for(i=0; i<len; i++)
    {
        //接收学生数据
        printf("请输入第%d个学生的信息: \n", i+1);
        printf("age = ");
        scanf("%d", &pArr[i].age);//age是int类型，需要&
        printf("score = ");
        scanf("%f", &pArr[i].score);//score是float类型，需要&
        printf("name = ");
        scanf("%s", pArr[i].name);//name是数组名，不需要&
    }
    printf("输入完毕！\n");
}

void sort(int len,struct Student * pArr)
{
    int i,j;
    struct Student temp; 

    //冒泡排序，按成绩升序
    for(i=0; i<len-1; i++)
    {
        for(j=0; j<len-1-i; j++)
        {
            if(pArr[j].score > pArr[j+1].score)//>升序，<降序
            {
                temp = pArr[j];
                pArr[j] = pArr[j+1];
                pArr[j+1] = temp;
            }
        }
    }
}

void printStudentData(int len,struct Student * pArr)
{
    int i;
    printf("\n******学生信息如下****** \n");
    for(i=0; i<len; i++)
    {
        //输出接收数据
        printf("第%d个学生的信息为: \n", i+1);
        printf("age = %d, score = %.1f, name = %s\n", pArr[i].age, pArr[i].score, pArr[i].name);
    }
}
int main(void)
{
    int len;
    struct Student * pArr;
 
    printf("请输入学生的个数：");
    printf("len = ");
    scanf("%d", &len);

    //动态地构造一维数组
    pArr = (struct Student *)malloc(len * sizeof(struct Student));

    receiveStudentData(len, pArr);
    sort(len, pArr);
    printStudentData(len, pArr);

    return 0;
}
