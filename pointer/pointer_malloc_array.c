/*
    构造动态数组
*/
#include <stdio.h>
#include <malloc.h>

int main()
{
    int a[5];//5 * 4字节 = 20字节
    int len;
    int * pArr;
    int i;

    //动态地构造一维数组
    printf("请输入要存放的元素个数：");
    scanf("%d", &len);
    pArr = (int *)malloc(sizeof(int) * len);//动态的构造了一个一维数组，该一维数组的长度是len，该数组名是pArr，该数组的每个元素是int类型。类似于int pArr[len]
    
    //对一维数组进行操作
    for(i=0; i<len; i++)
    {
        printf("请输入第%d个元素：", i+1);
        scanf("%d", &pArr[i]);
    }
    printf("\n");


    //对一维数组进行输出
    printf("***正在输出数组***\n");
    for(i=0; i<len; i++)
    {
        printf("%d  ", pArr[i]);
    }    
    printf("\n");

    //realloc(pArr, 30);//重新分配内存，改变数组长度（20->30字节）
    //free(pArr);//释放动态分配的数组
    return 0;
}