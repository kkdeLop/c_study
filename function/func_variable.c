#include <stdio.h>

void f(int);

int i =1000;

void f(int i)
{
    printf("i = %d\n", i);
}

int main()
{
    f(5);
    return 0;
}