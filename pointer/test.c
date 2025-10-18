#include <stdio.h>
#include <string.h>

/* ****** */
int Time[] = {23, 59, 55};//假设该数据在模块里，不能直接访问，需要使用指针间接访问

int * GetTime(void)
{
    return Time;
}
/* ****** */
int main(void)
{
    int * ptime;
    ptime = GetTime();//拿到句柄

    printf("Time:%d:%d:%d\n", ptime[0], ptime[1], ptime[2]);
    return 0;
}