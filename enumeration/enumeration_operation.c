/*
    枚举
*/
#include <stdio.h>

//只定义了一个数据类型，并没有定义变量。该数据类型的名字是enum WeekDay
enum WeekDay
{
    Monday=5, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday
};//不赋值则默认从0，1，2递增；赋值后从值开始递增

int main()
{
    enum WeekDay day = Wednesday;
    printf("Today is %d\n", day);
    return 0;
}
