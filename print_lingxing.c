#include <stdio.h>

void main()
{
    int n;//奇数
    int i,j;//行、列

    do {
        printf("请输入一个奇数: ");
        scanf("%d", &n);

        //判断n是否为奇数
        if(n%2 == 0)
        {
            printf("不是奇数，请重新输入\n"); 
        }
    } while(n%2 == 0);

    printf("\033[1m\033[31m");
    for(i=0; i<(n/2); i++)
    {
        for(j=0; j<(n/2-i); j++){ printf(" ");}
        for(j=0; j<i*2+1; j++) { printf("*");}
        printf("\n");
    }

    for(i=0; i<n/2+1; i++)
    {
        for(j=0; j<i; j++){printf(" ");}
        for(j=0; j<n-i*2; j++){printf("*");}
        printf("\n");
    }
    printf("\033[0m");
}
