/*
    Q) Write a recursive program that accept string from user and count white spaces

    input :  He llo wor ID

    output : 5
*/

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^\n]", Arr);

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces are : %d\n",iRet);

    return 0;
}
