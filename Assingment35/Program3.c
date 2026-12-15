/*
    Q) Write a recursive program that accept string from user and count number of small character 

    input :  HELLO woLd

    output : 3
*/

#include<stdio.h>
#include<stdlib.h>

int CountSmall(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }

        str++;

        CountSmall(str);
    }

    return iCount;
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter string : ");
   scanf("%s",Arr);

    iRet = CountSmall(Arr);

    printf("Number of small characters are : %d\n",iRet);

    return 0;
}