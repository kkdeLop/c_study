/*
    位运算符
*/
#include <stdio.h>

int main()
{
    int i =3;//0011
    int j = 5;//0101
    int k,m,n;

    k = i>>1;
    printf("i>>1 = %d\n", k);

    m = i<<1;
    printf("i<<1 = %d\n", m);
/*
    k = i | j;
    printf("i | j = %d\n", k);

    m = i || j;//m的值只能是1或0，因为&&是逻辑运算符，逻辑运算符的结果只能是真或假。在C中，真-1，假-0
    printf("i || j = %d\n", m);

    n = ~i;
    printf("~i = %d\n", n);
*/
    return 0;
}
/*
    int i =5;//0101
    int j = 7;//0111
    int k,m;

    k = i & j;
    printf("i & j = %d\n", k);

    m = i && j;//m的值只能是1或0，因为&&是逻辑运算符，逻辑运算符的结果只能是真或假。在C中，真-1，假-0
    printf("i && j = %d\n", m);
*/