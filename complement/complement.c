/*
    补码
*/
#include <stdio.h>

int main()
{
    //int i = -128;
    //printf("%#X\n",i);

    //int i = 0xFFFFFFEF;//（1110 1111）BIN -> (0001 0000)BIN ->(0001 0001)BIN ->(11)HEX ->(17)DEC ->(-17)DEC
    //int i = 0xFFFFFFCA;
    int i = 0X7FFFFFFF;
    printf("%d\n",i);

    //char ch = 0x80;//1000 0000
    //char ch = 128;//128为int类型4个字节，0000 0000 0000 0000 0000 0000 1000 0000，char类型1个字节，于是原数据被截取为1000 0000，即-128
    //printf("%d\n",ch);
    return 0;
} 