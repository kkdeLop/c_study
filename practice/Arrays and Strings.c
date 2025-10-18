#include <stdio.h>
#include <string.h>//strlen()、strlwr()

#define PROBLEM 3

#if PROBLEM == 1
/* 
    题目 1：输入 10 个整数存入数组，实现 “冒泡排序” 或 “选择排序”，并输出排序后的数组。
    考点：数组遍历、嵌套循环、排序逻辑（核心是 “比较 + 交换”）。
*/
//冒泡排序，逐个比较
void bubbleSort(int * pArray, int len)
{
    int i,j;
    int temp;  // 修改为普通int变量而不是指针
    for(i=0; i<len; ++i)
    {
        for(j=0; j<i; ++j)
        {
            if(pArray[j] > pArray[i])
            {
                temp = pArray[j];     // 直接交换值而不是通过未初始化的指针
                pArray[j] = pArray[i];
                pArray[i] = temp;
            }
        }
    }
}

/* 
选择排序的基本步骤
初始状态：将数组分为 “已排序区间”（初始为空）和 “未排序区间”（初始为整个数组）。
查找最小值：在未排序区间中找到最小元素，记录其下标。
交换元素：将找到的最小元素与未排序区间的第一个元素交换，此时该元素加入已排序区间。
重复操作：缩小未排序区间（排除已加入排序区间的元素），重复步骤 2-3，直到未排序区间只剩一个元素（此时数组已完全排序）。
*/
void selectionSort(int * pArray, int len)
{
    int i,j;
    int temp;  // 修改为普通int变量而不是指针
    int minIndex;

    //循环遍历
    for(i=0; i<len; ++i)
    {
        minIndex = i;//假设标记第一个值为最小值
        for(j=i+1; j<len; ++j)//逐步缩小未排序区间
        {
            if(pArray[minIndex] > pArray[j])
            {
                minIndex = j;// 更新最小值下标
            }
        }
        //交换
        temp = pArray[i];                 // 直接交换值而不是通过未初始化的指针
        pArray[i] = pArray[minIndex];
        pArray[minIndex] = temp;
    }
}

int main()
{
    int a[10];
    int i;
    int len = sizeof(a)/sizeof(a[0]);

    //输入数组数据
    printf("请输入 10 个整数：\n");
    scanf("%d %d %d %d %d %d %d %d %d %d", &a[0], &a[1], &a[2], &a[3], &a[4], &a[5], &a[6], &a[7], &a[8], &a[9]);
    
    bubbleSort(a, len);
    // selectionSort(a, len);
    printf("排序后的数组是：\n");
    for(i=0; i<len; ++i)
    {
        printf("%d ", a[i]);
    }
    return 0;
}

#elif PROBLEM == 2
/* 
    题目 2：输入一个字符串（如 “abc123cba”），判断是否为 “回文”（正读和反读一致，忽略大小写）。
    考点：字符串处理（strlen()求长度、strlwr()转小写）、数组下标访问。
*/
int main()
{
    int i;
    int len;//字符串长度
    char str[100];//字符数组存储输入的字符串
    printf("请输入一个字符串：");
    scanf("%s", str);

    //将所有字母转为小写（忽略大小写判断）
    strlwr(str);

    //比较字符串
    len = strlen(str);//获取长度（不包含 '\0'）
    for(i=0; i<len/2; ++i)
    {
        if(str[i] != str[len-i-1])//如果是“==”，逻辑是 只要找到一对对称字符相等，就立刻判定为 “回文” 并退出（如abca会判定是回文）
        {//把思维逆转，先假设不是回文，只要有一对对称字符不同，那么就不是回文
            printf("不是回文\n");
            return 0;
        }
    }
    printf("是回文\n");
    return 0;
}

#elif PROBLEM == 3
/* 
    题目 3：统计一个字符串中大写字母、小写字母、数字、空格、其他字符的个数（例如输入 “Hello 123!”，输出大写 1、小写 4、数字 3、空格 1、其他 1）。
    考点：字符 ASCII 码判断（A-Z：65-90，a-z：97-122，0-9：48-57）、循环遍历字符串。
*/
int main()
{
    int i;
    int len;
    int upper=0, lower=0, digit=0, space=0, other=0;
    char str[100];
    printf("请输入字符串：");
    fgets(str, 100, stdin);//可以读取包含空格的字符串，且能控制最大读取长度，避免缓冲区溢出
    printf("输入的字符串为：%s\n", str);
    str[strcspn(str, "\n")] = '\0';//去除fgets自带的换行符（如果有的话）

    len = strlen(str);
    for(i=0; i<len; ++i)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')  upper++;
        else if(str[i] >= 'a' && str[i] <= 'z')  lower++;
        else if(str[i] >= '0' && str[i] <= '9')  digit++;
        else if(str[i] == ' ')  space++;
        else  other++;
    }
    printf("大写字母：%d\n小写字母：%d\n数字：%d\n空格：%d\n其他字符：%d\n", upper, lower, digit, space, other);

    return 0;
}
#endif