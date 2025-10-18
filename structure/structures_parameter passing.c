/*
    函数功能：通过函数完成对结构体变量的输入和输出
*/

#include "stdio.h"
#include "string.h"

struct student
{
    int age;
    float score;
    char sex;
    char name[10];
};

void InputStudent(struct student * pStu)//pStu是指针变量，无论指向的东西占多少字节，它都只占4字节（32bit）
//指针相当于记录这个坐标的变量，指针的类型（如 char*、double*）则像是在说明："从这个坐标开始，连续多少个格子属于这个数据"。但坐标本身的记录长度（指针大小），只由这张网格纸的总大小（系统寻址能力）决定。
{
    pStu->age = 13;
    strcpy(pStu->name, "张三"); //不能写成stu.name = "张三" （与字符串处理有关）
    pStu->sex = 'F';
 }

 /* 问题：发送地址还是发送内容？
  若是void OutputStudent(struct student * pStu)，传地址时，可能会出现：
 1. 更容易意外修改原数据
指针形式允许直接修改原结构体的内容（如pStu->age = 20），如果函数设计初衷是 "只读"，可能会意外破坏数据。
 2.可能传入空指针（NULL）
如果调用函数时传入NULL，访问pStu->age会直接导致程序崩溃（空指针解引用错误）。
而传值形式（struct student pStu）不会有这个问题，因为即使参数无效，也只是拷贝了一份无效数据。
（可以通过const struct student *pStu来限制修改，弥补这个问题）const告诉你，你可以接收地址，但是不能对内容进行修改
而指针的优点之一：
1.快速传递数据
2.耗用内存小（见末尾输出：st的大小为: 20, &st的大小为: 8）
指针形式的优势（节省内存拷贝、提高效率）通常远大于这些潜在风险，尤其是结构体体积较大时。
*/
void OutputStudent(struct student  pStu)
{
   printf("%d %c %s\n", pStu.age, pStu.sex, pStu.name);
    //printf("%d %c %s\n", pStu->age, pStu->sex, pStu->name);
}

int main(void)
{
    struct student st;
    printf("st的大小为: %d, &st的大小为: %d\n", sizeof(st),sizeof(&st));
    InputStudent(&st);
    OutputStudent(st);//如果只输出不修改，可以不用指针，此时st=pStu；若pStu中参数修改了，则需要用指针传递修改过的参数

    return 0;
}

/*
//本函数无法修改主函数st的值，所以本函数是错误的
void InputStudent(struct student stu)
{
    stu.age = 13;
    strcpy(stu.name, "张三"); //不能写成stu.name = "张三" （与字符串处理有关）
    stu.sex = 'F';
 }
*/