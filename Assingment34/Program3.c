/*
    Q) Write a recursive program which accept string from user and count number of characters

    input :  hello

    output : 5
*/

#include<stdio.h>
#include<stdlib.h>

int Count(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        iCnt++;
        str++;
        Count(str);
    }

    return iCnt;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^ \n]",Arr);

    iRet = Count(Arr);

    printf("Number of characters are : %d\n",iRet);

    return 0;
}